import sys

data = list(map(int,sys.stdin.read().split()))

n = data[0]

def comb(n,k):
    return fac(n)/(fac(n-k)*fac(k))

def fac(n):
    s = 1
    for i in range(1,n+1):
        s *= i

    return s

def t(A):
    x = len(A)
    for i in range(x):
       
        j = 0
        while j < 100:
            t = 0
            while A[i]>0:
                t += (A[i]%10)**3
                A[i] //= 10

            A[i] = t
            j += 1

    B = {}
    for i in A:
        B[i] = B.get(i,0)+1
    s = 0
    for key in B:
        if B[key] >= 2:
            s += comb(B[key],2)

    return s

    

A = data[1:]
print(int(t(A)))
