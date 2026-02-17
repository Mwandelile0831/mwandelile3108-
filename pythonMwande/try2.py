current_users=['ayubu','mwandelile','watson','shekho','obedy','barton']
current_users.sort()
new_users=['ayubu','miriamu','obedy','mwabu','asifiwe','geoffrey','matinde']
new_users.reverse()
for users in new_users:
    if users in current_users:
        print(f"HELLO! {users.upper()} you should not enter a new username")
    else:
        print(f"HELLO! {users.title()} you should enter your username")    
another_users=new_users[:]
print(another_users)        