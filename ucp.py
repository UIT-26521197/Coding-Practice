n = int(input())
def ucp(n):
    if n**0.5 == int(n**0.5): return True
    else: return False 
x = 0   
for i in range(1,n+1):
    if n%i == 0 and ucp(i): x += i
    
print(x)