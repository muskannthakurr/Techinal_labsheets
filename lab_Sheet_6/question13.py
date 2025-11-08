def are_anagrams(str1, str2):
    if len(str1) != len(str2):
        return False
    count1 = {}
    count2 = {}
    for char in str1.lower():
        if char.isalnum():
            count1[char] = count1.get(char, 0) + 1
    for char in str2.lower():
        if char.isalnum():
            count2[char] = count2.get(char, 0) + 1
    return count1 == count2

def are_anagrams_sorted(str1, str2):
    cleaned1 = ''.join(sorted(c.lower() for c in str1 if c.isalnum()))
    cleaned2 = ''.join(sorted(c.lower() for c in str2 if c.isalnum()))
    return cleaned1 == cleaned2

if __name__ == "__main__":
    test_pairs = [
        ("listen", "silent"),
        ("rail safety", "fairy tales"),
        ("The Morse Code", "Here come dots"),
        ("hello", "world"),
        ("anagram", "nagaram")
    ]
    for str1, str2 in test_pairs:
        result = are_anagrams(str1, str2)
        print(f"'{str1}' and '{str2}' are anagrams: {result}")

