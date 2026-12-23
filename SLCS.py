n = int(input())

def us(n):
    i = 1
    u = []
    while i <= 9:
        if n%i ==0:
            u.append(i)
        i+= 1

    return u

us = us(n)
cs = []

while n > 0:
    x = n%10
    cs.append(x)
    n //= 10

x = 0
for i in cs:
    if i in us: x += 1

print(x)