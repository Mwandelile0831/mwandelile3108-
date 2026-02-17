print("INVITATION CARD")
people=['ayubu','shekho','obedy']
print(f"Hello! {people[0].upper()} welcome to a dinner ")
print(f"Hello! {people[1].upper()} welcome to a dinner ")
print(f"Hello! {people[2].upper()} welcome to a dinner ")
cant_1="ayubu"
people.remove(cant_1)
#print(cant_1.title())
message=f"Sorry! i am {cant_1.upper},Guys i will not attend the issue"
print(message)
people.insert(0,"watson")
print(f"Hello! {people[0].title()} welcome to a dinner ")
print(f"Hello! {people[1].title()} welcome to a dinner ")
print(f"Hello! {people[2].title()} welcome to a dinner ")
print("HEY GUYS I FOUND MORE SPACE TO ADD MORE THREE PEOPLE")
people.insert(3,"miriamu")
people.insert(4,"barton")
people.append("amasha")
message_1=f"HELLO! {people[0].upper()} welcome to a dinner"
message_2=f"HELLO! {people[1].upper()} welcome to a dinner"
message_3=f"HELLO! {people[2].upper()} welcome to a dinner"
message_4=f"HELLO! {people[3].upper()} welcome to a dinner"
message_5=f"HELLO! {people[4].upper()} welcome to a dinner"
message_6=f"HELLO! {people[-1].upper()} welcome to a dinner"
print(message_1)
print(message_2)
print(message_3)
print(message_4)
print(message_5)
print(message_6)
print("OOH! AM SO SORRY I HAVE FOUND ONLY TWO SPACE FOR A TABLE DINNER")
print(f"sorry Mr {people.pop(0).upper()} don't come to a dinner")
print(f" sorry Mr {people.pop(-1).upper()} don't come to a dinner")
print(f"sorry Mr {people.pop(2).upper()} don't come to a dinner")
print(f" sorry Mr {people.pop(1).upper()} don't come to a dinner")
print(f"HELLO! {people[0].upper()} YOU ARE STILL INVITED")
print(f"HELLO! {people[1].upper()} YOU ARE STILL INVITED")
del people[-1]
del people[0]
print(people)