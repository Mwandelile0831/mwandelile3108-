def greet_users(names):
    """Greeting each user at once in a list."""
    for name in names:
        msg = f"Hello!,{name.upper()}"
        print(msg)
    
usernames = ['ayubu','miriamu','barton','amasha','enjoy']    
greet_users(usernames)