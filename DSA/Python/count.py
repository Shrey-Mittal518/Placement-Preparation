# n = int(input("Enter a number:"))
# count = 0

# for i in range(1, n + 1):
#     if i % 2 == 0:
#         count += 1

# print("Number of even numbers:", count)

# n = int(input("Enter a number:"))
# total = 0

# for i in range(1, n + 1):
#     if i % 2 == 0:
#         total+= i

# print("Sum of even numbers:", total)


# n = int(input("Enter a number: "))
# fact = 1

# for i in range(1, n + 1):
#     fact *= i

# print("Factorial:", fact)

# n = int(input("Enter a number:"))
# total = 0

# while n > 0:
#     digit = n % 10
#     total += digit
#     n = n // 10

# print("Sum of digits:", total)

n = int(input("Enter a number:"))
rev = 0

while n > 0:
    digit = n % 10
    rev = rev*10+digit
    n = n // 10

print("Reverse of digits:", rev)