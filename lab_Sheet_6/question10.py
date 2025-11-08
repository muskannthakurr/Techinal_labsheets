def rotate_array(arr, k):
    n = len(arr)
    if n == 0:
        return arr
    k = k % n
    if k == 0:
        return arr
    rotated = arr[-k:] + arr[:-k]
    return rotated

def rotate_array_inplace(arr, k):
    n = len(arr)
    if n == 0:
        return
    k = k % n
    if k == 0:
        return
    reverse(arr, 0, n - 1)
    reverse(arr, 0, k - 1)
    reverse(arr, k, n - 1)

def reverse(arr, start, end):
    while start < end:
        arr[start], arr[end] = arr[end], arr[start]
        start += 1
        end -= 1

if __name__ == "__main__":
    arr1 = [1, 2, 3, 4, 5, 6, 7]
    k = 3
    print(f"Original: {arr1}")
    rotated = rotate_array(arr1, k)
    print(f"Rotated by {k}: {rotated}")
    
    arr2 = [1, 2, 3, 4, 5, 6, 7]
    rotate_array_inplace(arr2, k)
    print(f"Rotated in-place by {k}: {arr2}")

