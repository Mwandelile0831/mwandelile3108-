prompt = "\n Please enter the name of a city you have visited."
prompt += "\n Enter 'quit' when you have finished!"
#message = " "
#active = True
while True:
    city = input(prompt)
if city == 'quit':
    break    
else:    
    print(f"I'd love to go to {city.upper()}")