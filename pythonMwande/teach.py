def add_toppings (*toppings):
    """Details for addition of toppings in a pizza."""
    print("The followings are toppings should be added to the pizza.")
    
    
    for topping in toppings:
        message = f"-{topping}"

        print(message)
        
import teach        
teach.add_toppings('mushrooms') 
teach.add_toppings('pizza','mushrooms')       