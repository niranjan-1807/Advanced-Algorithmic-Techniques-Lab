#include <iostream>
#include <algorithm>

using namespace std;

struct Activity {
    int start;
    int finish;
};

bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

int main() {

    Activity arr[6] = {
        {1, 2},
        {3, 4},
        {0, 6},
        {5, 7},
        {8, 9},
        {5, 9}
    };

    int n = 6;  

    sort(arr, arr + n, compare);

    int count = 1;
    int lastFinish = arr[0].finish;

    cout << "Selected Activities:\n";
    cout << "(" << arr[0].start << ", " << arr[0].finish << ")\n";

    for(int i = 1; i < n; i++) {
        if(arr[i].start >= lastFinish) {
            cout << "(" << arr[i].start << ", " << arr[i].finish << ")\n";
            count++;
            lastFinish = arr[i].finish;
        }
    }

    cout << "Maximum number of activities: " << count;

    return 0;
}

