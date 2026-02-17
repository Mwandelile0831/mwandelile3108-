rivers={
    'nile':'Egypt',
    'niger':'Niger',
    'zambezi':'Zimbabwe',
    'nile':'Egypt',
}
for river,country in set(rivers.items()):
    print(f"\nRiver {river.upper()} runs through {country.upper()} country")
print("COUNTRIES THROUGH WHICH RIVERS PASS")    
for country in set(rivers.values()):
    print(f"{country.upper()}")    
for river in set(rivers.keys()):
    print(f"{river.title()}")    