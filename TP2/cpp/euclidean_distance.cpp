#include<vector>
#include<cmath>

using namespace std;

double euclidean_distance(const vector<double> serie1, const vector<double> serie2){
    if(serie1.size() == serie2.size()) {
        double ed = 0;
        for(int i = 0; i < serie1.size(); i++) {
            ed = ed + pow((serie1[i] - serie2[i]), 2);
        }
        return sqrt(ed);
    }

    else 
        return -1;

}