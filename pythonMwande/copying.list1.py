my_foods=["ugali","pilau","wali","kuku"]
favorite_foods=my_foods[:]
print("These are my favorite foods:")
print(favorite_foods)
print(favorite_foods[0:2])
print(favorite_foods[:2])
print(favorite_foods[1:3])
print(favorite_foods[1:])
print(favorite_foods[2:2])
print(favorite_foods[-3:])
print(favorite_foods[:-3])
favorite_foods.append("mihogo")
print(favorite_foods)
favorite_foods.append("viazi")
print(favorite_foods)
print(my_foods)
for food in favorite_foods[:]:
    print("food.upper()\n\t")
for food in my_foods[:]:
    print(food.upper())
    print(food.upper())    