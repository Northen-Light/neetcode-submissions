class MedianFinder {
public:
    priority_queue<int> mx_heap;
    priority_queue<int, vector<int>, greater<int>> mn_heap;

    int mx_heap_sz = 0;
    int mn_heap_sz = 0;

    MedianFinder() {}
    
    void addNum(int num) {
        if (mx_heap_sz == mn_heap_sz) {
            if (mx_heap_sz == 0) {
                mx_heap.push(num);
                mx_heap_sz++;
                return;
            }

            if (num < mn_heap.top()) {
                mx_heap.push(num);
            } else {
                mn_heap.push(num);

                int top = mn_heap.top();
                mn_heap.pop();
                mx_heap.push(top);
            }

            mx_heap_sz++;
        } else {
            if (num > mx_heap.top()) {
                mn_heap.push(num);
            } else {
                mx_heap.push(num);

                int top = mx_heap.top();
                mx_heap.pop();
                mn_heap.push(top);
            }

            mn_heap_sz++;
        }
    }
    
    double findMedian() {
        int sz = mx_heap_sz + mn_heap_sz;
        double median = 0.0;

        if (sz % 2) {
            median = mx_heap.top();
        } else {
            median = (mx_heap.top() + mn_heap.top()) / 2.0;
        }

        return median;
    }
};
