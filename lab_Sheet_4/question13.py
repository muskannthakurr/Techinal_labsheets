my_list = [3, 1, 4, 1, 5]
print(f"Original list: {my_list}")

my_list.append(9)
print(f"After append(9): {my_list}")

my_list.insert(2, 2)
print(f"After insert(2, 2): {my_list}")

my_list.remove(1)
print(f"After remove(1): {my_list}")

my_list.sort()
print(f"After sort(): {my_list}")

my_list.sort(reverse=True)
print(f"After sort(reverse=True): {my_list}")

