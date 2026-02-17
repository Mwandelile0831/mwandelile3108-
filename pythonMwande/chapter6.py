first_person={'full name':'Ayubu watson Mwandelile',
              'tribe':'Nyakyusa',
              'Religion':'Christian',
              'age':22,}
second_person={'full name':'Rolence Jailo',
               'tribe':'mndari',
               'Religion':'Christian',
               'age':20}
third_person={'full name':'Abiolla Omary Masoud',
              'tribe':'chagga',
              'Religion':'Muslim',
              'age':21}
people=[first_person,second_person,third_person]
#for person in people:
    #print(person)
favorite_places={
    'ayubu':'Dar salaam',
    'Miriamu':'New york city',
    'Enjoy':'Beijing',
}    
print("Please can anyone want to add mentions of his or her favorite place!")
#for place in range(5):
    #new_mention={'shekho':'iringa','mwabu':'mwanza','kibosho':'sumbawanga'}
    #favorite_places.append(new_mention)
#print(favorite_places)
favorite_places['shekho']='Iringa'
favorite_places['mwabu']='mwanza'
favorite_places['kibosho']='sumbawanga'    
favorite_places.update({'geoffrey':'morogoro'})
favorite_places.update({'revaldo':'arusha'})
print(favorite_places)