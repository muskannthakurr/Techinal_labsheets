my_tuple = (1, 2, 3, 4, 5)
print(f"Original tuple: {my_tuple}")

print(f"First element: {my_tuple[0]}")
print(f"Last element: {my_tuple[-1]}")
print(f"Slicing [1:3]: {my_tuple[1:3]}")

try:
    my_tuple[0] = 10
except TypeError as e:
    print(f"Error: {e}")
    print("Tuples are immutable - cannot modify elements")

new_tuple = my_tuple + (6, 7)
print(f"Creating new tuple by concatenation: {new_tuple}")
print(f"Original tuple unchanged: {my_tuple}")

