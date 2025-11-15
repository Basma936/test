# (+) >> concatenation
# x = "Hello, \
# Sun"
# y = "Hello, \
# moon"
# z = x + " " + y
# print(z)
# f = "Hello, " + 1 #Error
# print(f)

# age = int(input())
# has_license = input().lower() == "true"
# has_insurance = input().lower() == "true"
# result = age >= 18 and has_license and has_insurance
# print(result)

# #Lists :
# List = [1, 2, 3, 4]
# print(List)
# #Tuples :
# Tuple = 1, 2, 3, 4 #immutable
# print(Tuple)
# #empty tuple:
# Tuple2 = ()
# #single value tuple :
# Tuple3 = (50,) #to know it is not string
# #sets :
# Set = {1, 2, 3} #unordered
# print(Set)



# list1 = [1,2,3,4,1,5,2,3,6]
# new = []
# for x in list :
#     if x not in new :
#         new.append(x)
# print(new)

# new2 = list(set(list1))
# print(new2)

# dec = {'0' : 'zero', '1' : 'one', '2' : 'two', '3' : 'three',
#  '4' : 'four', '5' : 'five', '6' : 'sex', '7' : 'seven', '8' : 'eight', '9' : 'nine'}



# age = int(input())
# print(f'{120 - age} years till 120')

# if (age > 0):
#     print("T")

def is_valid(username, password):
    
    if username == "user" and password == "qweasd" :
        return True
    elif username == "admin" :
        return True
    else : return False

name = "Basmala"
last = "Hassan"
print(name, last)
