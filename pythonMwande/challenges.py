cities={
    'Beijing':{
        'country':'China',
        'population':50000000,
        'facts':'Business city',
    },
    'Dar es salaam':{
       'country':"Tanzania",
       'population':7000000,
       'facts':'most famous', 
    },
    'New york':{
        'country':'United states of America',
        'population':30000000,
        'facts':'Musician',
    }
}
for key,value in cities.items():
    city_name=f"\nThe city's name is {key.upper()}"
    city_details=f"\nCOUNTRY:{value['country']} \nPOPULATION:{value['population']} \nFACT:{value['facts']}"
    print(city_name)
    print(city_details)    
cities.update({'Washington DC':{'country':'USA','population':23000000,'facts':'Capital city'}})    
print(cities)