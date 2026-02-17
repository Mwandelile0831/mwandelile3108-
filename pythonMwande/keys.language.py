favorite_languages={
    'ayubu':'C++',
    'blessed':'ALL',
    'abinery':'python',
    'emma':'javascript',
    'ngezi':'data strucutres',
}
friends=['ayubu','blessed','ngenzi']
for name in favorite_languages.keys():
    print(name.title())
    if name in friends:
        language=favorite_languages[name].title()
        print(f"i see you love {language}!")