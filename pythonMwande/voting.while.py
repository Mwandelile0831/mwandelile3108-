responses = {}
polling_active = True
while polling_active:

    name = input ("What is your name: ")
    response = input("Would you like to visit,this holiday:yes/no: ")
    if response == 'no':
        continue
    else:
        
     response = input ("Which country would you like to visit this holiday,Mr/Mrs: ")
    
    responses [name] = response
    repeat = input("There is another person want to visit this holiday: ")
    
    if repeat == 'yes':
       polling_active = True
           
    elif repeat == 'no':
          
        Feedback = input("Please,can you tell us the reason for not visit this holiday:no/yes ")
        if Feedback == 'yes':
          Feedback = input("\nPlease,tell us your name: " )
          Feedback += input("\nREASON(S): ")
          print("Submitted successfully.")
        elif Feedback == 'no':  
             print("OKAY,THANK YOU FOR YOUR TIME:")
        polling_active = False  
        print(f"{Feedback}")
print("THANK YOU FOR THE FEEDBACK:")        
print("....The results are as follows.....")
for name,response in responses.items():
    print(f"{name.upper()} would like to climb {response.upper()}")        
print(responses)    