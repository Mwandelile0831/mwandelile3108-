favorite_languages={
    'ENJOY':['python',' Css'],
    'AYUBU':['C++','python'],
    'Blessed':['C','c++','python','ruby','dulong','c#'],
    'Abinery':['python'],
    'Emma':['Javascript','python'],
    'Ngenzi':['python'],
}
for names,languages in favorite_languages.items():
    if len(languages) > 1:
         print(f"{names.upper()}'s favorite languages are:")
    else:
        print(f"{names.upper()}'s favorite language is:")    
    for language in languages:
        print(f"\t{language.title()}")
