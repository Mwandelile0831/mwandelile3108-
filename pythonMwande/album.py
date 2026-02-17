def make_album (name,title,number = ''):
        
    """Dictionary describing music album of artist"""
    
    dictionary = {'name':name,'title':title,'number':number}
    return dictionary

while True:
    print("Enter name and album of artist")
    name1 = input("Please enter name of artist: ")
    if name1 == 'quit':
        break
    title1 = input("Please enter name of album: ")
    if title1 == 'quit':
        continue
    number1 = input("Please enter number of album: ")
    artist =make_album(name1,title1,number1)
    print(artist)