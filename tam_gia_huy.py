x1, v1, x2, v2 = map(int,input().split())

t = (x1-x2)/(v2-v1)

if t > 0 and int(t) == t:
    print("YES")

else:
    print("NO")