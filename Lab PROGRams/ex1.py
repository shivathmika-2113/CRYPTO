text = input("Enter the plaintext: ")
k = int(input("Enter the key (1-25): "))

if 1 <= k <= 25:
    result = ""

    for char in text:
        if char.isupper():
            result += chr((ord(char) - 65 + k) % 26 + 65)
        elif char.islower():
            result += chr((ord(char) - 97 + k) % 26 + 97)
        else:
            result += char

    print("Encrypted text:", result)
else:
    print("Invalid key! Enter a key between 1 and 25.")

