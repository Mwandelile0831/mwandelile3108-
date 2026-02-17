def build_person (first_name,last_name,age = ""):
    """Return person with age"""
    person = {'first':first_name,'last':last_name}
    if age:
          person['age'] = age
    return person

musician = build_person('ayubu','watson',age=22)    
print(musician)