#include <iostream>
#include <cassert>
#include "sorts.cpp" 
using namespace std;

template <typename T>
bool is_sorted(const vector<T>& a) {
    for (int i = 1; i < (int)a.size(); i++)
        if (a[i-1] > a[i]) return false;
    return true;
}

int main() {
    // Вставки
    {
        vector<int> a = {5,4,3,2,1};
        insertion_sort(a);
        assert(is_sorted(a));

        vector<int> b = {};
        insertion_sort(b);
        assert(is_sorted(b));

        vector<int> c = {1};
        insertion_sort(c);
        assert(is_sorted(c));
    }

    // Выбор
    {
        vector<int> a = {10, -1, 2, 5};
        selection_sort(a);
        assert(is_sorted(a));

        vector<int> b = {1,2,3};
        selection_sort(b);
        assert(is_sorted(b));

        vector<int> c = {};
        selection_sort(c);
        assert(is_sorted(c));
    }

    // Обмен
    {
        vector<int> a = {9,8,7};
        exchange_sort(a);
        assert(is_sorted(a));

        vector<int> b = {1};
        exchange_sort(b);
        assert(is_sorted(b));

        vector<int> c = {};
        exchange_sort(c);
        assert(is_sorted(c));
    }

    // Пузырёк
    {
        vector<int> a = {3,2,1};
        bubble_sort(a);
        assert(is_sorted(a));

        vector<int> b = {1,2,3};
        bubble_sort(b);
        assert(is_sorted(b));

        vector<int> c = {};
        bubble_sort(c);
        assert(is_sorted(c));
    }

    // Улучшенный пузырёк
    {
        vector<int> a = {2,3,1,5,4};
        optimized_bubble_sort(a);
        assert(is_sorted(a));

        vector<int> b = {1};
        optimized_bubble_sort(b);
        assert(is_sorted(b));

        vector<int> c = {};
        optimized_bubble_sort(c);
        assert(is_sorted(c));
    }

    cout << "All tests passed!" << endl;
}
