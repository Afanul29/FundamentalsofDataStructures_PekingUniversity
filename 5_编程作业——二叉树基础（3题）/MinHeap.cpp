#include <iostream>
#include <vector>

using namespace std;

// 最小堆类实现 
class MinHeap {
private:
    vector<int> heap;

    // 上浮调整 
    void siftUp(int idx) {
        while (idx > 0) {
            int parent = (idx - 1) / 2;
            if (heap[idx] < heap[parent]) {
                swap(heap[idx], heap[parent]);
                idx = parent;
            } else {
                break;
            }
        }
    }

    // 下沉调整 
    void siftDown(int idx) {
        int size = heap.size();
        while (2 * idx + 1 < size) {
            int left = 2 * idx + 1;
            int right = 2 * idx + 2;
            int smallest = idx;

            if (left < size && heap[left] < heap[smallest]) {
                smallest = left;
            }
            if (right < size && heap[right] < heap[smallest]) {
                smallest = right;
            }

            if (smallest != idx) {
                swap(heap[idx], heap[smallest]);
                idx = smallest;
            } else {
                break;
            }
        }
    }

public:
    // 插入元素 
    void push(int val) {
        heap.push_back(val);
        siftUp(heap.size() - 1);
    }

    // 获取并删除最小值 
    int popMin() {
        if (heap.empty()) return -1;
        int minVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) {
            siftDown(0);
        }
        return minVal;
    }
};

void solve() {
    int n;
    if (!(cin >> n)) return;

    MinHeap minHeap;
    for (int i = 0; i < n; ++i) {
        int type;
        cin >> type;
        if (type == 1) {
            int u;
            cin >> u;
            minHeap.push(u); // 操作1：插入元素
        } else if (type == 2) {
            cout << minHeap.popMin() << "\n"; // 操作2：输出并删除最小值
        }
    }
}

int main() {
    // 加快输入输出，避免超时
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}