n = int(input("Enter a number N: "))

squares_of_evens = [x**2 for x in range(0, n*2) if x % 2 == 0]

print(f"Squares of even numbers from 0 to {n*2-1}: {squares_of_evens}")

squares_of_evens_alt = [x**2 for x in range(0, n*2, 2)]
print(f"Alternative method: {squares_of_evens_alt}")

