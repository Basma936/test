#TASK SECTION 1:
# name = "Basmala"
# level = "2"

# import math
# text = 'hello my name is  {0}  I\'m in level {1}, I have learnt that \n'\
# ' pi is equal to {2} and the absolute value of -1 is {3} '.format(name, level, math.pi, abs(-1))
# print(text)
# print("pi" in text)
# print(text.count('e'))
# print(text.index('2'))
# print(text[0 : 43])


#TASK 1 : SECTION 2 :

# x = int(input())
# num = int(x)
# if num > 0 and (num % 2 == 0):
#     print("YES")
# else :
#     print("NO")


# TASK 2 : SECTION 2 :

# name = input()
# if len(name) < 3:
#     print("name must be at least 3 characters")
# elif len(name) > 50:
#     print("name can be a maximum of 50 characters")
# else :
#     print("name looks good")


# TASK 3 : SECTION 2 :

# num = 1
# while num <= 5 :
#     print ('*' * num)
#     num = num + 1


# TASK1 SECTION3 :

list1 = [1,2,3,4,1,5,2,3,6]
new = []
for x in list1:
    if x not in new:
        new.append(x)
print(new)

new2 = list(set(list1))
print(new2)


# TASK2 SECTION3 :

dec = {'0' : 'zero', '1' : 'one', '2' : 'two', '3' : 'three',
 '4' : 'four', '5' : 'five', '6' : 'sex', '7' : 'seven', '8' : 'eight', '9' : 'nine'} 
num = input()
result = ""
for y in num:
    result += dec[y] + " "
print(result)