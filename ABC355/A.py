a,b = map(int,input().split(" "))
c = "123"
c = c.replace(str(a),"")
c = c.replace(str(b),"")

if len(c) == 1:
    print(c[0])
else:
    print(-1)
