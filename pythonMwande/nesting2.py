aliens=[]
for alien_number in range(30): 
    new_alien={'color':'green','points':5,'speed':'slow'}
    aliens.append(new_alien)
#print(aliens)    
#for alien in aliens[:5]:
   # print(alien)
#print("...")
#TOTAL NUMBER OF ALIENS
#print(f"The total number of aliens is {len(aliens)}")    
for alien in aliens[0:3]:
    if alien['color'] == 'green':
       alien['color'] = 'yellow'
       alien['points'] = 10
       alien['speed'] = 'medium'
#for alien in aliens[5:]       
    elif alien['color'] == 'green':
        alien['color'] = 'red'
        alien['points'] = 20
        alien['points'] = 'fast'
print(alien)          