from itertools import product

list1 = [1, 2, 3]
list2 = ['a', 'b']

combinations = list(product(list1, list2))
print(f"List 1: {list1}")
print(f"List 2: {list2}")
print(f"All combinations: {combinations}")

list3 = ['x', 'y']
combinations_three = list(product(list1, list2, list3))
print(f"\nThree lists combinations: {combinations_three}")

repeat_combinations = list(product([0, 1], repeat=3))
print(f"\nBinary combinations (repeat=3): {repeat_combinations}")

