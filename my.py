import functools
x=5
y=6
z=8
a=lambda x,y,z:x+y+z
z=a(x,y,z)
print(z)

c=['alice','bub','jimmy','rone']
# a=lambda x: [i for index,i in enumerate(x) if len(i)<len(x[index])]
# v=a(c)
# print(v)
d=[(1,2),(5,6),(7,9),(4,6)]
# ans=max(d,lambda x: max(x))
# ans2=lambda x: 
# map()
tup=(1,2,3,4,5)
# max(d,)
print(d[0])
f=[-1,2,-3,4,5,-6,-7,8,-10,-9]
f1=[1,2,3,4]
x=lambda x,y: x+y
ans=functools.reduce(x,f1)
print(ans)

