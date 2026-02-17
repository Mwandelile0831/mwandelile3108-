class Dog:
    """A attempt to a simple dog model."""
    def __init__(self,name,age):
        """Initilize name and age attributes."""
        self.name = name 
        self.age  = age
        
    def sit(self):
        """Simulate a dog sitting in response to a command."""
        print(f"The {self.name} is now sitting.")    
        
    def roll_over(self):
        """Simulate a rolling over in response to a command."""
        print(f"The {self.name} is rolled over!")
        
my_dog = Dog('willie',6)
your_dog = Dog('lucy',3)
print(f"My dog's name is {my_dog.name}")
print(f"My dog has {my_dog.age} years old.")            
my_dog.sit()

print(f"\nYour dog's name is {your_dog.name}")
print(f"Your dog has {your_dog.age} years old.")
your_dog.roll_over()