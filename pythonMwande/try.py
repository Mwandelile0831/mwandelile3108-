def short_messages (users,receveived_messages):
    """A short messages to the people."""
    """Move each message to sent message."""
    
    while users:
        current_texts = users.pop()
        print(f"Current users: {current_texts}")
        receveived_messages.append(current_texts)
    
    
def  send_messages (received_messages):
    """Show all sent messages"""   
    for i,received_message in enumerate(received_messages,start = 1):        
        print(f"{i}.Message received from {received_message.upper()}")
        
        
        
users = ['ayubu','shekho','ntimi','rolence','dayana','enjoy','mercy','mafuru']
received_messages = []


short_messages(users[:],received_messages)    
send_messages(received_messages)

print(users)
print(received_messages)