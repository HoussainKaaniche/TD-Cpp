#include "knn.h"
#include <algorithm>
#include <map>
#include <stdexcept>
#include <utility>

using namespace std;

// Fonctions définies dans euclidean_distance.cpp et dtw.cpp.
double euclidean_distance(const vector<double> serie1,
                          const vector<double> serie2);

double dtw(const vector<double>& serie1, const vector<double>& serie2);

KNN::KNN(int _k, string _similarity_measure)
    : k(_k), similarity_measure(_similarity_measure) {
    if (k <= 0) {
        throw invalid_argument("k doit etre positif");
    }

    if (similarity_measure != "dtw" &&
        similarity_measure != "euclidean_distance") {
        throw invalid_argument("Distance inconnue");
    }
}

int KNN::predict(const TimeSeriesDataset& trainData,
                 const vector<double>& serie) const {
    vector<pair<double, int>> neighbors;

    for (int i = 0; i < trainData.getNumberOfSamples(); i++) {
        vector<double> trainSerie = trainData.getTimeSeries(i);
        double distance;

        if (similarity_measure == "dtw") {
            distance = dtw(serie, trainSerie);
        } else {
            distance = euclidean_distance(serie, trainSerie);
        }

        if (distance >= 0.0) {
            neighbors.push_back({distance, trainData.getLabel(i)});
        }
    }

    if (neighbors.empty()) {
        throw invalid_argument("Aucun voisin comparable");
    }

    sort(neighbors.begin(), neighbors.end());

    int limit = min(k, static_cast<int>(neighbors.size()));
    map<int, int> votes;

    for (int i = 0; i < limit; i++) {
        votes[neighbors[i].second]++;
    }

    int bestLabel = neighbors[0].second;
    for (int i = 1; i < limit; i++) {
        int label = neighbors[i].second;
        if (votes[label] > votes[bestLabel]) {
            bestLabel = label;
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const vector<int>& ground_truth) const {
    int total = testData.getNumberOfSamples();

    if (ground_truth.size() != static_cast<size_t>(total)) {
        throw invalid_argument("Il faut une vraie classe par serie de test");
    }

    if (total == 0) {
        return 0.0;
    }

    int correct = 0;
    for (int i = 0; i < total; i++) {
        int prediction = predict(trainData, testData.getTimeSeries(i));

        if (prediction == ground_truth[i]) {
            correct++;
        }
    }

    return static_cast<double>(correct) / total;
}