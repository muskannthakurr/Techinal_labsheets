import re

def validate_email(email):
    pattern = r'^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,}$'
    if re.match(pattern, email):
        return True
    return False

email = input("Enter an email address: ")
if validate_email(email):
    print(f"'{email}' is a valid email address")
else:
    print(f"'{email}' is not a valid email address")

test_emails = [
    "user@example.com",
    "test.email@domain.co.uk",
    "invalid.email",
    "user@domain",
    "user.name@example.com",
    "@example.com",
    "user@.com"
]

print("\nTesting multiple email addresses:")
for test_email in test_emails:
    result = validate_email(test_email)
    status = "Valid" if result else "Invalid"
    print(f"{test_email:30} -> {status}")

