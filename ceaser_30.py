xau, so = input().split()

so = int(so)

vi_tri = (ord(xau) - ord('A') + so) % 26 + ord('A')


xau = chr(vi_tri)

print(xau)

