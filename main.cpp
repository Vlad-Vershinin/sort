#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <chrono>

// сортировка пузырьком
// сортировка вставкой
// сортировка выбором

std::vector<int> generateList(int size) {
    int min = 1;
    int max = 10000;
    
    std::vector<int> arr;

    for (int i{}; i < size + 1; i++) {
        arr.push_back(rand() % (max - min + 1) + min);
    }

    return arr;
}

void print(std::vector<int> arr) {
    for (int i{}; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void bubbleSort(std::vector<int>& arr) {
    int n = arr.size();
    int loopCount{};
    int comparisonCount{};

    for (int i = 0; i < n - 1; i++) {
        loopCount++;
        for (int j = 0; j < n - i - 1; j++) {
            loopCount++;
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
                comparisonCount++;
            }
        }
    }

    std::cout << "Итераций цикла: " << loopCount << "\nИтераций сравнения: " << comparisonCount << "\n";
}

void insertionSort(std::vector<int>& arr) {
    int n = arr.size();
    int loopCount{};
    int comparisonCount{};

    for (int i = 1; i < n; i++) {
        int new_elem = arr[i];
        int j = i - 1;
        loopCount++;

        while (j >= 0 && arr[j] > new_elem) {
            arr[j + 1] = arr[j];
            j--;
            loopCount++;
            comparisonCount++;
        }

        arr[j + 1] = new_elem;
    }

    std::cout << "Итераций цикла: " << loopCount << "\nИтераций сравнения: " << comparisonCount << "\n";
}

void selectionSort(std::vector<int>& arr) {
    int n = arr.size();
    int loopCount{};
    int comparisonCount{};

    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        loopCount++;

        for (int j = i + 1; j < n; ++j) {
            loopCount++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
                comparisonCount++;
            }
        }
        if (min_idx != i) {
            std::swap(arr[i], arr[min_idx]);
            comparisonCount++;
        }
    }

    std::cout << "Итераций цикла: " << loopCount << "\nИтераций сравнения: " << comparisonCount << "\n";
}

void testBubbleSort(std::vector<int> arr, int size) {
    std::cout << "Сортировка " << size << " элментов\n";
    auto start_time = std::chrono::steady_clock::now();
    bubbleSort(arr);
    auto end_time = std::chrono::steady_clock::now();
    auto elapsed_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end_time - start_time);
    std::cout << "Затрачено времени " << elapsed_ns.count() << " наносекунд\n\n";
}

void testInsertionSort(std::vector<int> arr, int size) {
    std::cout << "Сортировка " << size << " элментов\n";
    auto start_time = std::chrono::steady_clock::now();
    insertionSort(arr);
    auto end_time = std::chrono::steady_clock::now();
    auto elapsed_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end_time - start_time);
    std::cout << "Затрачено времени " << elapsed_ns.count() << " наносекунд\n\n";
}

void testSelectionSort(std::vector<int> arr, int size) {
    std::cout << "Сортировка " << size << " элментов\n";
    auto start_time = std::chrono::steady_clock::now();
    selectionSort(arr);
    auto end_time = std::chrono::steady_clock::now();
    auto elapsed_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end_time - start_time);
    std::cout << "Затрачено времени " << elapsed_ns.count() << " наносекунд\n\n";
}

int main() {
    srand(time(0));

    std::cout << "Сортировка пузырьком\n";
    testBubbleSort(generateList(10), 10);
    testBubbleSort(generateList(100), 100);
    testBubbleSort(generateList(1000), 1000);

    std::cout << "\n\n\nСортировка вставкой\n";
    testInsertionSort(generateList(10), 10);
    testInsertionSort(generateList(100), 100);
    testInsertionSort(generateList(1000), 1000);

    std::cout << "\n\n\nСортиорвка выбором\n";
    testSelectionSort(generateList(10), 10);
    testSelectionSort(generateList(100), 100);
    testSelectionSort(generateList(1000), 1000);

    return 0;
}
