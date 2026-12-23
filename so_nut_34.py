def tong_chu_so(n):
    s = 0
    while n > 0:
            s += n%10
            n = n//10  
    return s

   
def so_nut(n):
    s = n 
    while s >= 10:
        s = tong_chu_so(s)
        
    return s


n = int(input())
r = so_nut(n)
print(f"Bien so {n} co {r} nut")

