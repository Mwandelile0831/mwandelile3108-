def personal_profile (first,last,**user_info):
    """My profile """
    
    user_info['first_name'] = first
    user_info['last_name']  = last
    
    return user_info

my_profile = personal_profile ('ayubu','mwandelile',location = 'mbeya', field = 'automobile engineering',other = 'programmer')
print(my_profile)



import ayubu

ayubu.personal_profile()