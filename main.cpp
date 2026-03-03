#include <iostream>
#include "BiList.hpp"

int main()
{

struct SumCounter {
    int total = 0;
    void operator()(int val) {
        total += val;
    }
};

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    size_t size = sizeof(arr) / sizeof(arr[0]);

    BiList<int>* list = convert(arr, size);
    SumCounter counter = traverse(SumCounter{}, list);
    std::cout << "Sum: " << counter.total << "\n";
    clear(list);
    return 0;
}


