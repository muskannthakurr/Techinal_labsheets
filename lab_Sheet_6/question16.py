def fibonacci_memoization(n, memo=None):
    if memo is None:
        memo = {}
    if n in memo:
        return memo[n]
    if n <= 1:
        return n
    memo[n] = fibonacci_memoization(n - 1, memo) + fibonacci_memoization(n - 2, memo)
    return memo[n]

if __name__ == "__main__":
    for i in range(10):
        result = fibonacci_memoization(i)
        print(f"F({i}) = {result}")

