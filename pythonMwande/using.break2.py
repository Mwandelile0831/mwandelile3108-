prompt = "\n Please enter the name of a city you have finished:"
prompt += "\n enter 'quit' if you have finished!"
while True:
    city = input(prompt)
    if city == 'quit':
       break
    else:
         print(f"I'd love to go to {city.upper()}")    