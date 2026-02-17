def build_person_info (first_name,middle_name,last_name,age = None):
    """Return formatted information of a person"""
    if full_name:
        full_name = f"{first_name} {middle_name} {last_name}"
    #elif full_name:
        #full_name = f"{first_name} {middle_name} {last_name}"    
    #else:
        #full_name = f"{first_name} {last_name}"    
    return full_name.title()
 
while True:
    print("PERSONAL INFORMATION MANAGEMENT SYSTEM")
    f_name = input("Write your first name: ")    
    m_name = input("Write your middle name: ")
    l_name = input("Write your last name: ")
    #age    = input("Enter your age: ")
    #age    = int(age)
    person_information = build_person_info(f_name,m_name,l_name)
                                               
    print(f"\nHELLO,Mr {person_information}!")