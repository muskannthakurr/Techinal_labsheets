def flatten_list(nested_list):
    result = []
    for item in nested_list:
        if isinstance(item, list):
            result.extend(flatten_list(item))
        else:
            result.append(item)
    return result

def flatten_list_iterative(nested_list):
    result = []
    stack = [nested_list]
    while stack:
        current = stack.pop()
        if isinstance(current, list):
            for item in reversed(current):
                stack.append(item)
        else:
            result.append(current)
    return result

if __name__ == "__main__":
    test_cases = [
        [1, [2, 3], [4, [5, 6]]],
        [[1, 2], [3, [4, [5]]]],
        [1, 2, 3, 4, 5],
        [[[[1]]]],
        []
    ]
    for test in test_cases:
        flattened = flatten_list(test)
        print(f"{test} -> {flattened}")

