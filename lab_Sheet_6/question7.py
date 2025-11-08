def binary_search_recursive(arr, target, left=0, right=None):
    if right is None:
        right = len(arr) - 1
    if left > right:
        return -1
    mid = (left + right) // 2
    if arr[mid] == target:
        return mid
    elif arr[mid] > target:
        return binary_search_recursive(arr, target, left, mid - 1)
    else:
        return binary_search_recursive(arr, target, mid + 1, right)

if __name__ == "__main__":
    arr = [1, 3, 5, 7, 9, 11, 13, 15, 17, 19]
    targets = [7, 1, 19, 10]
    for target in targets:
        result = binary_search_recursive(arr, target)
        if result != -1:
            print(f"Target {target} found at index {result}")
        else:
            print(f"Target {target} not found")

