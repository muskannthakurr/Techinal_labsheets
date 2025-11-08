student = {
    "name": "John",
    "age": 20,
    "grade": "A",
    "subjects": ["Math", "Science", "English"]
}

print(f"Original dictionary: {student}")

print(f"\nAccessing values:")
print(f"Name: {student['name']}")
print(f"Age: {student.get('age')}")

student["age"] = 21
print(f"\nAfter updating age: {student}")

student["city"] = "New York"
print(f"After adding city: {student}")

del student["grade"]
print(f"After deleting grade: {student}")

print(f"\nAll keys: {list(student.keys())}")
print(f"All values: {list(student.values())}")
print(f"All items: {list(student.items())}")

