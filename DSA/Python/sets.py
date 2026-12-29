numbers = set()

for i in range(5):
    num = int(input("Enter a number: "))
    numbers.add(num)

print("Unique numbers:", numbers)
print("Count:", len(numbers))