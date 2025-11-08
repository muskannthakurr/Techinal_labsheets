def is_palindrome(text):
    cleaned = text.lower().replace(" ", "")
    return cleaned == cleaned[::-1]

text = input("Enter a string: ")
if is_palindrome(text):
    print(f"'{text}' is a palindrome")
else:
    print(f"'{text}' is not a palindrome")

test_cases = ["racecar", "hello", "A man a plan a canal Panama", "madam"]
for test in test_cases:
    result = is_palindrome(test)
    print(f"'{test}' -> {'Palindrome' if result else 'Not a palindrome'}")

