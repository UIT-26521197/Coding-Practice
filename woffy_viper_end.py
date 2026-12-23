S = input()

def maxString(S):
    maxW = 0
    maxV = 0
    countW = 0
    countV = 0
    for i in S:
        if i == "W":
           countW += 1
           maxW = max(maxW,countW)
        else:
           countW = 0

        if i == "V":
            countV += 1
            maxV = max(maxV,countV)

        else:
            countV = 0

    return maxW, maxV
    


l = len(S)

maxW = 0
minV = 100



for i in range(l):
    S1 = S
    if S[i] == "V": 
        S1 = S[:i] + "W" + S[i+1:]
    a,b = maxString(S1)
    if a > maxW or (a == maxW and b < minV):
        maxW = a
        minV = b

    
    
if maxW > minV: print("WOFFY", maxW)
elif maxW < minV: print("VIPER",minV)
else: print("DRAW")