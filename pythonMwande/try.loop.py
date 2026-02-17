prompt = "\n Please enter the name of pizza_topping and i'll repeat many times."
prompt += "\n Enter 'quit' to stop looping!"
message = ""
while message != 'quit':
    message = input(prompt)
    if message == 'quit':
        continue
    else:
        print(f"\nYou have entered {message},thus it has already added to the pizza ") 