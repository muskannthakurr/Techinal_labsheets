def partition(arr, low, high):
    pivot = arr[high]
    i = low - 1
    for j in range(low, high):
        if arr[j] <= pivot:
            i += 1
            arr[i], arr[j] = arr[j], arr[i]
    arr[i + 1], arr[high] = arr[high], arr[i + 1]
    return i + 1

def quickselect(arr, low, high, k):
    if low == high:
        return arr[low]
    pivot_index = partition(arr, low, high)
    if k == pivot_index:
        return arr[pivot_index]
    elif k < pivot_index:
        return quickselect(arr, low, pivot_index - 1, k)
    else:
        return quickselect(arr, pivot_index + 1, high, k)

def find_kth_largest(arr, k):
    n = len(arr)
    if k > n or k < 1:
        return None
    arr_copy = arr.copy()
    return quickselect(arr_copy, 0, n - 1, n - k)

def find_kth_smallest(arr, k):
    n = len(arr)
    if k > n or k < 1:
        return None
    arr_copy = arr.copy()
    return quickselect(arr_copy, 0, n - 1, k - 1)

if __name__ == "__main__":
    arr = [3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5]
    k = 3
    print(f"Kth largest (k={k}): {find_kth_largest(arr, k)}")
    print(f"Kth smallest (k={k}): {find_kth_smallest(arr, k)}")

