# This is a sample Python code for basic operations
# a=(int(input("Enter first number : ")))
# b=(int(input("Enter second number : ")))
# #c=a+b
# #print("Sum of two numbers is : ",c)
# print(f"Sum of two numbers is : {a + b}")

#For positive, negative and zero
# a=int(input("Enter a number :"))
# if(a>0):
#     print("Positive number")
# elif(a<0):
#     print("Negative number")
# else:
#     print("Zero")

#for even and odd numbers

# a=int(input("Enter a number :"))
# if a%2==0:
#     print("Even number")
# else:
#     print("Odd number")

# for maximum of three numbers

a=int(input("Enter first number :"))
b=int(input("Enter second number :"))
c=int(input("Enter third number :"))
if a >= b and a >= c:
    print(f"{a} is maximum")
elif b >= a and b >= c:
    print(f"{b} is maximum")
else:
    print(f"{c} is maximum")