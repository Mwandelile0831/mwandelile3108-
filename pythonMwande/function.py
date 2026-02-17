def get_formatted_name (first_name,last_name,middle_name = ''):
    """Return full name,neatly formatted."""
    if middle_name:
       full_name = {'first':first_name,'middle':middle_name,'last name':last_name}
    else:
        full_name = {'first':first_name,'last':last_name}   
    return full_name

musician = get_formatted_name('diamopnd','platnumz')
print(musician)
 
musician = get_formatted_name('ayubu','watson','mwandelile')
print(musician) 