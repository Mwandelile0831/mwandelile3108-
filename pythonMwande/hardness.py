prompt = "\n TICKET PRICES for movie theater depends on age as follows:"
prompt += "\n Enter age,and i'll show you the price: "
active = True
while active:
    age = input(prompt)
    age = int(age)
    if age <= 3:
        print(f"the price for {age} years old is FREE")
    elif 3 <= age <= 12:
        print(f"the price for {age} years old is $10")
    #elif age <= 12:
        #print(f"the price for {age} years old is $10")
    else:
        print(f"the price for above {age} years old is $15")
        break        