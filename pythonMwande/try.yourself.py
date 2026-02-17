users=['ayubu','revaldo','asifiwe','geoffrey','mwabu','admin']
mkuu=['ayubu']
oza=['watson','shekho']
for user in users:
    if user == 'admin':
        print(f"Hello {user.title()} would you like to visit our website")
    else:
        print("WELCOME AGAIN INTO OUR WEBSITE")         
if len(mkuu)==0:
    print("the list is empty")       
else:
    ("the list is not empty")     
if not users:
    print("list is empty")
else:
    print("list is not empty")        
del users[:] #by using del    
print(users) 
mkuu.clear() #by using clear
print(mkuu)
oza=[]       #by reassigning
print(oza)