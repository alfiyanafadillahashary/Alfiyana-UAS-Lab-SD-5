#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Customer {
    string name;
    int weight;
    string type;   
    int order;     
};

bool cmp(Customer a, Customer b) {
    if (a.type != b.type) {
        return a.type == "express";
    }
    return a.order < b.order;
}

int main() {
    int n;
    cin >> n;
    
    vector<Customer> data(n);

    for (int i = 0; i < n; i++) {
        cin >> data[i].name >> data[i].weight >> data[i].type;
        data[i].order = i; 
    }

    short(data.begin(), data.end(), cmp);

    int totalTime = 0;

    cout << "Urutan: ";
    for (int i = 0; i < n; i++) {
        cout << data[i].name;
        if (i != n - 1) cout << " ";

        if (data[i].type == "regular")
            totalTime += data[i].weight * 10;
        else
            totalTime += data[i].weight * 5;
    }

    cout << endl;
    cout << "Total waktu: " << totalTime << " menit" << endl;

    return 0;
}