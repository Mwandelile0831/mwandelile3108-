unconfirmed_users = ['ayubu','vumy','obedy','miriam','enjoy','barton','amasha','yuda']
confirmed_users = []
while unconfirmed_users:
    current_users = unconfirmed_users.pop()
    print(f"Verifying user: {current_users.upper()}")
    confirmed_users.append(current_users)
print("The followiung users have been confirmed:")
confirmed_users.sort()
for confirmed_user in confirmed_users:
    print(f"\t{confirmed_user.upper()}")
pets = ['cat','dog','rabbit','goldfish','cat','dog']
print(pets)

while 'cat' in pets:  
    pets.remove('cat')
    print(pets)     