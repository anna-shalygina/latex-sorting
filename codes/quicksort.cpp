int partition(int arr[], int lo, int hi) {
    int pivot = arr[lo];
    int i = lo + 1;
    int j = hi;
    
    while (true) {
        while (i <= hi && arr[i] < pivot) i++;
        while (j > lo && arr[j] > pivot) j--;
        if (i >= j) break;
        swap(arr[i], arr[j]);
    }
    swap(arr[lo], arr[j]);
    return j;
}

void quickSort(int arr[], int lo, int hi) {
    if (lo >= hi) return;
    int j = partition(arr, lo, hi);
    quickSort(arr, lo, j - 1);
    quickSort(arr, j + 1, hi);
}
