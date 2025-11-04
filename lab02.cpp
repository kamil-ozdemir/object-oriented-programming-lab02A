#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

void insertionSort(vector<int>& arr) {
    for (int i = 1; i < arr.size(); ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

int main(){

    ifstream fin("input.txt");
    if (!fin.is_open()){
        cerr << "Unable to open file input.txt";
        return 1;
    }
    int N;
    fin >> N;

    vector<int> arr(N);
    for (int i = 0; i < N; ++i) {
        fin >> arr[i];
    }
    insertionSort(arr);
    int Q;
    fin >> Q;
    for(int k=0; k<Q; ++k){
        int x;
        fin >> x;
        int firstIndex = -1;
        int lastIndex = -1;
        int nextGreaterIndex = -1;

        for(int i=0;i<N;++i){
            if(arr[i] == x){
                if(firstIndex == -1){
                    firstIndex = i;
                }
                lastIndex = i;
            }
            else if (arr[i] > x && nextGreaterIndex == -1) {
                nextGreaterIndex = i;
                break; 
            }
        }
        if(firstIndex != -1){
            cout << "Yes " << (firstIndex + 1) << " " << (lastIndex + 1) << endl;
        } else {
            if(nextGreaterIndex != -1)
                cout << "No " << (nextGreaterIndex + 1) << endl;
            else
                cout << "No " << N + 1 << endl; // x dizideki tüm elemanlardan büyük
}

    }
    fin.close();


    return 0;
}