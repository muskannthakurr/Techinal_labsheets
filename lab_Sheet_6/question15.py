def reverse_words_preserve_punctuation(sentence):
    words = []
    punctuation_positions = {}
    i = 0
    current_word = []
    word_start = 0
    
    while i < len(sentence):
        if sentence[i].isspace():
            if current_word:
                words.append(''.join(current_word))
                current_word = []
            i += 1
        elif sentence[i].isalnum():
            if not current_word:
                word_start = i
            current_word.append(sentence[i])
            i += 1
        else:
            punctuation_positions[i] = sentence[i]
            i += 1
    
    if current_word:
        words.append(''.join(current_word))
    
    words.reverse()
    result = []
    word_idx = 0
    i = 0
    
    while i < len(sentence):
        if i in punctuation_positions:
            result.append(punctuation_positions[i])
            i += 1
        elif sentence[i].isspace():
            result.append(sentence[i])
            i += 1
        elif sentence[i].isalnum():
            if word_idx < len(words):
                result.append(words[word_idx])
                while i < len(sentence) and sentence[i].isalnum():
                    i += 1
                word_idx += 1
        else:
            i += 1
    
    return ''.join(result)

def reverse_words_simple(sentence):
    words = []
    current_word = []
    for char in sentence:
        if char.isalnum():
            current_word.append(char)
        else:
            if current_word:
                words.append(''.join(current_word))
                current_word = []
    if current_word:
        words.append(''.join(current_word))
    
    words.reverse()
    result = []
    word_idx = 0
    i = 0
    
    while i < len(sentence):
        if sentence[i].isalnum():
            if word_idx < len(words):
                result.append(words[word_idx])
                while i < len(sentence) and sentence[i].isalnum():
                    i += 1
                word_idx += 1
            else:
                i += 1
        else:
            result.append(sentence[i])
            i += 1
    
    return ''.join(result)

if __name__ == "__main__":
    test_cases = [
        "Hello, world!",
        "The quick brown fox jumps over the lazy dog.",
        "How are you?",
        "I love programming!"
    ]
    for test in test_cases:
        reversed_sentence = reverse_words_simple(test)
        print(f"'{test}' -> '{reversed_sentence}'")

