from collections import Counter

text = input("Enter a string: ")

char_count = Counter(text)
print(f"Character frequency in '{text}':")
for char, count in char_count.items():
    print(f"'{char}': {count}")

print(f"\nMost common characters:")
for char, count in char_count.most_common(3):
    print(f"'{char}': {count}")

text2 = "hello world"
char_count2 = Counter(text2)
print(f"\nCharacter frequency in '{text2}': {dict(char_count2)}")

