def find_pairs_sum(arr, target):
    pairs = []
    seen = {}
    for i, num in enumerate(arr):
        complement = target - num
        if complement in seen:
            for idx in seen[complement]:
                pairs.append((arr[idx], num))
        if num not in seen:
            seen[num] = []
        seen[num].append(i)
    return pairs

def find_pairs_sum_brute_force(arr, target):
    pairs = []
    n = len(arr)
    for i in range(n):
        for j in range(i + 1, n):
            if arr[i] + arr[j] == target:
                pairs.append((arr[i], arr[j]))
    return pairs

if __name__ == "__main__":
    arr = [2, 7, 11, 15, 3, 6, 5, 4]
    target = 9
    pairs = find_pairs_sum(arr, target)
    print(f"Array: {arr}")
    print(f"Target sum: {target}")
    print(f"Pairs that sum to {target}: {pairs}")

