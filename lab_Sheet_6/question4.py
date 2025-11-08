def intersection(list1, list2):
    result = []
    for item in list1:
        if item in list2 and item not in result:
            result.append(item)
    return result

def union(list1, list2):
    result = []
    for item in list1:
        if item not in result:
            result.append(item)
    for item in list2:
        if item not in result:
            result.append(item)
    return result

if __name__ == "__main__":
    list1 = [1, 2, 3, 4, 5, 6]
    list2 = [4, 5, 6, 7, 8, 9]
    print(f"List 1: {list1}")
    print(f"List 2: {list2}")
    print(f"Intersection: {intersection(list1, list2)}")
    print(f"Union: {union(list1, list2)}")

