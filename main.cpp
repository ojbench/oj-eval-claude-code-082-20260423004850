#include <iostream>
#include <string>
#include "LinkedHashMap.hpp"

using namespace std;

int main() {
    int len, operations;
    bool forEachByTime;

    // Read the initial parameters
    cin >> len >> forEachByTime >> operations;

    // Create the LinkedHashMap
    LinkedHashMap map(len, forEachByTime);

    // Process each operation
    for(int i = 0; i < operations; i++) {
        string op;
        cin >> op;

        if(op == "INSERT") {
            int key;
            string value;
            cin >> key >> value;
            map.insert(key, value);

        else if(op == "REMOVE") {
            int key;
            string value;
            cin >> key >> value;
            map.remove(key, value);
        }
        else if(op == "ASK") {
            int key;
            cin >> key;
            vector<string> result = map.ask(key);
            for(const string& val : result) {
                cout << val << " ";
            }
            cout << endl;
        }
        else if(op == "FOR_EACH") {
            vector<Data> result = map.forEach();
            for(const Data& data : result) {
                cout << data.key << " " << data.value << endl;
            }
        }
    }

    return 0;
