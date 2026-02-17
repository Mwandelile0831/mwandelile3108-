favorite_languages={
    'Enjoy':'Python',
    'Ayubu':'C++',
    'Role':'Html',
    'Emma':'Javascript',
    'Blessed':'ALL',
    'Glove':'Css',
}
polled_people=['Ayubu','Enjoy','Asifiwe','Geoffrey']
for name in set(favorite_languages.keys()):
    #print(name.title())
    language=favorite_languages[name].title()
    if name in polled_people:
        print(f"HELLO! {name.upper()} thank you for responding to poll a {language.upper()}")
    else:
        print(f"Hello! {name.title()} please make sure you have polled.")    