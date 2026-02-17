def build_person (first_name,last_name):
    """Return a build person"""
    full_name = f"{first_name} {last_name}"
    return full_name.title()
  
while True:
    print("(if name is 'q',quit)")
    print("\nWrite your full name")

    f_name = input("\nEnter your first name: ")
    if f_name == 'q':
        break
    l_name = input("\nWrite last name: ")
    if l_name == 'q':
        break
    musician = build_person (f_name,l_name)
    print(f"\nHello!,{musician}")