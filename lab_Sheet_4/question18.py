def count_vowels(text):
    vowels = "aeiouAEIOU"
    count = 0
    for char in text:
        if char in vowels:
            count += 1
    return count

text = input("Enter a string: ")
vowel_count = count_vowels(text)
print(f"Number of vowels in '{text}': {vowel_count}")

text2 = "Hello World"
vowel_count2 = count_vowels(text2)
print(f"Number of vowels in '{text2}': {vowel_count2}")

