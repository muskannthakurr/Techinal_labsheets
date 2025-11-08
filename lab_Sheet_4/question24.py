from datetime import datetime

date_string = input("Enter a date string (YYYY-MM-DD): ")

try:
    date_obj = datetime.strptime(date_string, "%Y-%m-%d")
    print(f"Parsed date: {date_obj}")
    
    formatted_date1 = date_obj.strftime("%B %d, %Y")
    print(f"Formatted as: {formatted_date1}")
    
    formatted_date2 = date_obj.strftime("%d/%m/%Y")
    print(f"Formatted as: {formatted_date2}")
    
    formatted_date3 = date_obj.strftime("%A, %B %d, %Y")
    print(f"Formatted as: {formatted_date3}")
    
except ValueError:
    print("Invalid date format. Please use YYYY-MM-DD")

date_string2 = "2024-12-25"
date_obj2 = datetime.strptime(date_string2, "%Y-%m-%d")
formatted = date_obj2.strftime("%B %d, %Y")
print(f"\nExample: {date_string2} -> {formatted}")

