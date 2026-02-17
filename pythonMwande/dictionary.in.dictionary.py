users={
    'mwayubu':{
        'first':'ayubu',
        'last':'mwandelile',
        'location':'dar es salaam',
    },
    'wao':{
        'first':'obedy',
        'last':'watson',
        'location':'mbeya',
    }
}
for username,user_info in users.items():
    print(f"USERNAME:{username}")
    full_name=f"FULL NAME:{user_info['first'].upper()} {user_info['last'].upper()}"
    location=f"The location of a user is {user_info['location'].title()}"
    print(full_name)
    print(f"{location}")