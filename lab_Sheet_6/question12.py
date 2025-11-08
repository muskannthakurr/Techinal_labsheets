def count_word_frequency(filename):
    word_count = {}
    try:
        with open(filename, 'r', encoding='utf-8') as file:
            for line in file:
                words = line.lower().split()
                for word in words:
                    cleaned_word = ''.join(c for c in word if c.isalnum())
                    if cleaned_word:
                        word_count[cleaned_word] = word_count.get(cleaned_word, 0) + 1
    except FileNotFoundError:
        print(f"File '{filename}' not found. Creating sample file.")
        sample_text = """the quick brown fox jumps over the lazy dog
the fox is quick and the dog is lazy
quick brown fox jumps over lazy dog
the dog and the fox are friends
quick quick quick"""
        with open(filename, 'w', encoding='utf-8') as file:
            file.write(sample_text)
        return count_word_frequency(filename)
    
    sorted_words = sorted(word_count.items(), key=lambda x: x[1], reverse=True)
    return sorted_words[:5]

if __name__ == "__main__":
    filename = "sample_text.txt"
    top_words = count_word_frequency(filename)
    print("Top 5 most frequent words:")
    for word, count in top_words:
        print(f"{word}: {count}")

