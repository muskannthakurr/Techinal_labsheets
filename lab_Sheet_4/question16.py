my_list = [1, 2, 2, 3, 4, 4, 5, 5, 6, 1, 3]
print(f"Original list with duplicates: {my_list}")

unique_set = set(my_list)
print(f"Set (removes duplicates): {unique_set}")

unique_list = list(unique_set)
print(f"Converted back to list: {unique_list}")

unique_list_preserve_order = list(dict.fromkeys(my_list))
print(f"Preserving order: {unique_list_preserve_order}")

