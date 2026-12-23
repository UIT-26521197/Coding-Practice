import sys 

data = list(map(int,sys.stdin.read().split()))

t = data[0]
Val = []
l = len(data)

i = 1
while i < l-1:
   
    Val.append(data[i:i+3])
    i += 3

result = []
for  i in Val:
    if i[1] <= (i[0]-i[2]+1): 
        k = i[2]+i[1]-1
        result.append(k)
    else: 
        k = (i[1]-(i[0]-i[2]+1))%i[0] if (i[1]-(i[0]-i[2]+1))%i[0] != 0 else i[0]
        result.append(k)
for i in result:
    print(i)


