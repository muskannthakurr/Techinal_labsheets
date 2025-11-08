def get_subsets(arr):
    if len(arr) == 0:
        return [[]]
    smaller_subsets = get_subsets(arr[1:])
    subsets = []
    for subset in smaller_subsets:
        subsets.append(subset)
        subsets.append([arr[0]] + subset)
    return subsets

def get_subsets_iterative(arr):
    subsets = [[]]
    for num in arr:
        new_subsets = []
        for subset in subsets:
            new_subsets.append(subset + [num])
        subsets.extend(new_subsets)
    return subsets

if __name__ == "__main__":
    arr = [1, 2, 3]
    subsets = get_subsets(arr)
    print(f"Subsets of {arr}:")
    for subset in subsets:
        print(subset)
    print(f"\nTotal subsets: {len(subsets)}")

