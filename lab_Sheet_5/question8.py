def kadane_algorithm(arr):
    max_sum = arr[0]
    current_sum = arr[0]
    start = 0
    end = 0
    temp_start = 0
    
    for i in range(1, len(arr)):
        if current_sum < 0:
            current_sum = arr[i]
            temp_start = i
        else:
            current_sum += arr[i]
        
        if current_sum > max_sum:
            max_sum = current_sum
            start = temp_start
            end = i
    
    return max_sum, start, end

if __name__ == "__main__":
    test_cases = [
        [-2, 1, -3, 4, -1, 2, 1, -5, 4],
        [1, -3, 2, 1, -1],
        [-1, -2, -3, -4],
        [5, 4, -1, 7, 8]
    ]
    for arr in test_cases:
        max_sum, start, end = kadane_algorithm(arr)
        print(f"Array: {arr}")
        print(f"Maximum sum: {max_sum}, Subarray: {arr[start:end+1]}")
        print()

