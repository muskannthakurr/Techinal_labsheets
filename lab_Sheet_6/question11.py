def get_permutations(s):
    if len(s) <= 1:
        return [s]
    permutations = []
    for i in range(len(s)):
        char = s[i]
        remaining = s[:i] + s[i+1:]
        for perm in get_permutations(remaining):
            permutations.append(char + perm)
    return permutations

if __name__ == "__main__":
    test_strings = ["abc", "ab", "abcd"]
    for s in test_strings:
        perms = get_permutations(s)
        print(f"Permutations of '{s}': {perms}")
        print(f"Count: {len(perms)}")
        print()

