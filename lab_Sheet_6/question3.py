def is_valid_palindrome(s):
    cleaned = []
    for char in s:
        if char.isalnum():
            cleaned.append(char.lower())
    left = 0
    right = len(cleaned) - 1
    while left < right:
        if cleaned[left] != cleaned[right]:
            return False
        left += 1
        right -= 1
    return True

if __name__ == "__main__":
    test_cases = [
        "A man, a plan, a canal: Panama",
        "race a car",
        "Madam",
        "No 'x' in Nixon",
        "Was it a car or a cat I saw?"
    ]
    for test in test_cases:
        print(f"'{test}' -> {is_valid_palindrome(test)}")

