automaker={'first_name':'ayubu','last_name':'mwandelile','age':22,'city':'mbeya'}
programmer=automaker.get('first_name')
programmer_0=automaker.get('last_name','No value assigned')
programmer_1=automaker.get('age','No information provided')
programmer_3=automaker.get('city','No information provided')
print(f"The name of a programmer is {programmer.upper()} {programmer_0.upper()}")
print(f"The age of a programmer is {programmer_1}")
print(f"The current city of a programmer is {programmer_3.title()}")