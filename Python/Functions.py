# function : function is a block of organized, reusable code that
#        is used to perform a single, related action. and is
#        executed only when its called 
# paramters --> place holders
# arguments --> actual info passed

#syntax :
# def functionname(parameters): 
# 	"function_docstring"  
# 	function_suite 
# 	return [expression]

# functionname(argument)

# def hi(name):
#     print(f"hello {name}")
#     print("welcome to python")
#     return name
    

# name = "nada"
# print(hi(name))



#------------------------------------------return---------------------------------------------------
#Return statement = function send python values/objects back to the caller.
#           these values/objects are known as the function's return value.
#            by default --> return None

# def add(num1,num2):
#     #print(num1+num2)
#     return num1+num2

# print(add(1,2))

#---------------------------------------------------------------------------------------------
# Pass by reference vs. value
# Python follows a “pass-by-assignment” approach, which combines elements
#               of both “pass-by-value” and “pass-by-reference” behaviors.

#---------------------------pass by value------------------------------------------------------------------
#For immutable objects like numbers and strings, the behavior always resembles
#      “pass-by-value.” A copy of the object’s value is assigned to the function parameter,
#      ensuring that modifications within the function do not affect the original variable.

#example
# def modify(x):
#     print("Inside before change:", x)
#     x = 10
#     print("Inside after change:", x)

# a = 5
# modify(a)
# print("Outside:", a)

#example2
# def multiply(value, times):
#   value *= times # value = value * times 
#   return value

# number = 5
# multiplier = 2
# print(multiply(number, multiplier))
# print(number)

#number --> 5
# value --> 10


#---------------------------pass by ref------------------------------------------------------------------

#But if we modify the object without reassigning, similar to “pass-by-reference”,
#       the function parameter receives a reference to the original object, allowing
#       modifications made inside the function to impact the original variable.

#Example1
# def modify_list(lst):
#     print("Inside before change:", lst)
#     lst.append(4)
#     print("Inside after change:", lst)

# nums = [1, 2, 3]
# modify_list(nums)
# print("Outside:", nums)

#Example
# print('pass by ref --> example1--> modification',"-"*50)
# def addLemon(list1):
#   list1.append("Lemon")
#   print("Inner List :",list1)
#   print("Inner List :",id(list1))

# fruits1 = ['Melon', 'Orange', 'Cherry']
# addLemon(fruits1)

# print("Original List:", fruits1)
# print("Original List :", id(fruits1))




#---------------------------------------------------------------------------------------------
#For mutable objects such as lists and dictionaries, the behavior has dual nature. If we
#      reassign the function parameter within the function it will create a new local binding,
#      breaking the association with the original variable.

# print('pass by ref --> example2 --> re-assigment',"-"*50)
# def listChanger(list):
#   print("Changed List :",list)
#   list = ["Mango", "Kiwi", "Apple"]
#   print("Changed List :",list)
#   print("Changed List :",id(list))

# fruits = ["Melon", "Orange", "Cherry"]

# listChanger(fruits)
# print("Original List :", fruits)
# print("Original List :", id(fruits))

#----------------------------------args-----------------------------------------------------------

#A function by using the following types of formal arguments::
#        Required arguments
#        Keyword arguments
#        Default arguments
#        Variable-length arguments

# Required arguments: are the arguments passed to a function in correct positional order. 
#Example
# def name(first,last):
#     print(f"hello {first} {last}")

# name("nasef", "nada")


# Keyword arguments: are related to the function calls. When you use keyword arguments 
#           in a function call, the caller identifies the arguments by the parameter name.
#         --> allows you to skip arguments or place them out of order .
#Example:
# def name(first,middle,last):
#     print(f"hello {first} {middle} {last}")

# name("nasef", last= "nada", middle= "kotb")

##### keyword args come after positional/required args #####


#A default argument is an argument that assumes a default value if a value is not 
#                        provided in the function call for that argument.
#Example
# def name(first,last,middle = "Alsayed"):
#     print(f"hello {first} {middle} {last}")

# name("nasef",last="nada",middle="kotb")



#You may need to process a function for more arguments than you specified while 
#         defining the function. These arguments are called variable-length arguments 
#         and are not named in the function definition, unlike required and default arguments.
#       --> also called *args : will pack all arguments into tuple
#       --> **kwargs : will pack all arguments into a dictionary

#example --> *args sum function 
# def add(*nums):
#     # sum = 0
#     # for num in nums:
#     #     sum+=num
#     return sum(nums)

# print(add(1,2,3,4,5))

#example --> **kwargs full name 

# def name(**names):
#     print('hi',end=" ")
#     for key,val in names.items():
#        print(val,end=" ")

# name(first='nada',middle= 'alsyed', third = "kotb",last='nasef')

#----------------------------------lambda-----------------------------------------------------------
#These functions are called anonymous because they are not declared in the 
#          standard manner by using the def keyword.
#Lambda forms can take any number of arguments but return just one value in the form
#           of an expression. They cannot contain commands or multiple expressions.
#syntax: lambda [arg1 [,arg2,.....argn]]:expression 
#example
# sum = lambda arg1, arg2: arg1 + arg2;
# print("Value of total:", sum(10, 20))
# print("Value of total:", sum(20, 20))

#--------------------------------scope-------------------------------------------------------------
#All variables in a program may not be accessible at all locations in that program.
#                      This depends on where you have declared a variable.

#The scope of a variable determines the portion of the program where you can access
#                      a particular identifier.

#Variables that are defined inside a function body have a local scope, and those
#                  defined outside have a global scope.

#example
# total = 0; # This is global variable. 
# def sum(arg1, arg2): 
# 	"Add both the parameters"
# 	# global total 
# 	total = arg1 + arg2; 
# 	print("Inside the function local total:", total) 
# 	return total; 
# # Now you can call sum function 
# sum(10, 20); 
# print("Outside the function global total:", total)

#example2
# name = 'nada'

# def display_name():
#     name = 'sara'
#     print(locals())
#     print(globals())
#     print(name)

# print(name)
# display_name()
# print(name)

# Money = 2000 
# def AddMoney():
#     global Money
#     Money = Money + 1 

# print(Money)
# AddMoney() 
# print(Money) 