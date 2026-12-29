# numbers = [12, 45, 7, 89, 23]
# largest=numbers[0]
# for num in numbers:
#     if num > largest:
#         largest = num
# print(f"largest is :{largest}")
        
numbers = [12, 45, 7, 89, 23]

largest = numbers[0]
secondlargest = None

for num in numbers:
    if num > largest:
        secondlargest = largest
        largest = num

    elif num < largest and (secondlargest is None or num > secondlargest):
        secondlargest = num

if secondlargest is None:
    print("Largest:", largest)
    print("No distinct second largest number")
else:
    print("Largest:", largest)
    print("Second largest:", secondlargest)