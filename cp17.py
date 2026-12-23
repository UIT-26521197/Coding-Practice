import sys 

data = list(map(int,sys.stdin.read().split()))

t = data[0]
Val = []
l = len(data)

i = 1
while i < l-1:
   
    Val.append(data[i:i+2])
    i += 2



result = []
for i in Val:
    k = 0
    r = int(i[1]**0.5)
    l = int(i[0]**0.5)
    for j in range(l,r+1):
        if  i[0] <= j**2 <= i[1]: k+=1 

    result.append(k)
for k in result:
    print(k)