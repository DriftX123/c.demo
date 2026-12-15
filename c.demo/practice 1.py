"""
print("tayyab is my name","my uni name is ned")
print(2+2)
name='tayyab'
print("my name is:",name)
age=23
age3=age
print(age3)
price=23
price8=8.0
print(price)
print(age)
print(type(name))
print(type(age))
print(type(price8))
a=False
print(type(a))
a=5
b=7
sum=a+b
print(sum)

name=input("name:")
age=int(input("age:"))
print(age)
cgpa=float(input("cgpa"))
print(cgpa)


name=input("name:")
chemistry_marks=int(input("chemistry marks:"))
physics_marks=int(input("physics marks:"))
maths_marks=int(input("maths maths:"))
total=maths_marks+physics_marks+chemistry_marks
average=total/300*100
if(average>80):
    grade='A'

elif(average>=70 and average<=80):
    grade='B'

elif(average>=60 and average<=70):
    grade='C'

elif(average>=50 and average<=60):
    grade='D'

else:
    grade='F'


if(average>=50):
    status="Pass"

else:
    status="Fail"
print("name is:",name)
print("total maks are:",total)
print("average is :",average)
print("your grade is:",grade)
print("status of result is:",status)


a=5
f=7
if(a==5 or f==7):
    print("you are okay")

else:
    print("you are not okay")




#TERNARY OPERATOR IN PYTHON:
a=4
f=8
print("you are okay") if (a == 5 or f == 7) else print("you are not okay")

a=5
b=2
sum=a>=b
print(sum)

a=5
num=5
num+=a
print(num)


a=int("2")
b=4.0
print(a+b)

a=3
a=str(a)
print(type(a))


str1="this ia tayyab\n and i really enjoy python"
#len=len(str1)
print(len(str1))
str2="hi im here"
final=str1+str2
print(len(final))


str1="this is"
print(str1[0])

str="this is ahad"
print(str[1:4])
print(str[:4])
print(str[8:12])  #we can also written as (8:len(str))
print(str[-5:0])


str="i am a coder"
print(str.endswith("r"))
print(str.capitalize())
print(str.replace("i","k"))
print(str.find("m"))
print(str.count("am"))

name=input("enter your name")
print(name)
print(len(name))

name="this is $ $ $"
print(name.count("$"))


age=int(input("enter age:"))
if(age>=18):
    if(age>=80):
        print("cannot drive")
    else:
        print("can drive")
else:
    print("cannot drive")

    
n=int(input("enter number:"))
if(n%2==0):
    print("even")
else:
    print("odd")

n1=int(input("enter number:"))

if(n1%7==0):
    print("it is the multiplication of 7")

else:
    print("not a multiplication of 7")

marks=[12,23,4,5,7]
print(marks)
print(type(marks))
marks[0]=13
print(marks)

marks=[1,2,3,4,5]
print(marks[1:3])
print(marks[-3:-1])

marks=[1,2,2,7,4,5]

marks.append(6)
print(marks)

marks.sort()
print(marks)

marks.sort(reverse=True)
print(marks)

marks.reverse()
print(marks)

marks.insert(0,3)
print(marks)

marks.pop(2)
print(marks)


tup=(1,2,3)
print(tup.index(2))

tup=(1,2,3)
print(tup.count(2))

list=[1,2,1]
copy_list1=list.copy()
copy_list1.reverse()
if(list==copy_list1):
    print("pelindrome")

else:
    print("not pelindrome")
    
list=("C","D","A","A","B","B","A")
print(list.count('A'))



##LOOPS IN PYTHON
#while coindition:
list=[1,4,9,16,25,36,49,64,81,100]
idx=0
while idx<len(list):
    print(list[idx])
    idx+=1


tup=(12,67,43,78)
x=int(input("enter number"))
print(x)
i=0
while i<len(tup):
    if(tup[i]==x):
        print("found at idx",i)
    else:
        print("finding...")

    i+=1



tup=(1,4,9,16,25,36,49,64,81,100)
x=int(input("enter number:"))
i=0
for value in tup:
    if(value==x):
        print("found at idx",i)
        break
    else:
        print("finding")

    i+=1
    

list=range(10)
for i in range(10):
    print(i)

#n=int(input("enter number"))
for i in range(100,0,-1):
    print(i)


i=1
fact=1
n=int(input("enter number"))
for i in range(1,n+1):
    fact=fact*i
    print(fact)
    i+=1

def average(a,b,c):
    return (a+b+c)/3

op=average(2,3,4,)
print(op)

list=[1,2,3,4,5]
i=0
total=0
for i in range(len(list)):
    total=total+list[i]

print(total)

list=[1,2,3,4,5,6]
list.reverse()
print(list)


n=int(input("enter numbers"))
i=0
sum=0
while i<=n:
    sum=sum+i
    i+=1
print("sum of naturanl number is ",sum)

n=int(input("enter number"))
i=0
fact=1
for i in range(1,n+1):
    fact=fact*i
    i+=1
print("factorial is",fact)

def iota(a,b):
    return a+b

sum=iota(2,3)
print(sum)

def yo():
    print("hello")
yo()

print("hello",end=" ")
print("world")

num=[1,2,3,4,5]
def length(num):
    print(len(num))

length(num)

num1=[1,2,3,4,5]
num2=[1,5,2,7,8]
def you(list):
    for i in list:
        print(i,end=" ")

you(num1)

n=6

def cal_fac(n):
    fact=1
    for i in range(1,n+1):
        fact=fact*i
    print(fact)

cal_fac(4)


def convet(usd_val):
    inr_val=usd_val*83
    print(usd_val,"usd=",inr_val,"inr")

convet(5)

def check(ops):
    if(ops%2==0):
        print("hi")
    else:
        print("him")

ops=int(input("enter number"))
check(ops)

#recursive 
def po(n):
    if(n==0):
        return
    print(n)
    po(n-1)

po(5)

def fact(n):
    if(n==0 or n==1):
        return 1
    else:
        return n*fact(n-1)

print(fact(5))

i=1
sum=0
def nat(n):
    if(n==0):
        return 0
    return nat(n-1)+n

print(nat(5))


def count(list,idx=0):
    if(idx==len(list)):
        return 
    print(list[idx])
    count(list,idx+1)

list=["mangoes","lichi"]
count(list)
"""
def check(n):
    if n<2:
        print("not prime")
        return
    i=2
    while i<n:
        if(n%i==0):
            print("not prime")
            return
        i+=1
    print("prime")

check(2)