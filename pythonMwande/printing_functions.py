def print_models(unprinted_models,completed_models):
    """Simulate  printing each design until none are left. """
    while unprinted_models:
        current_designs = unprinted_models.pop()
        for i,current_design in enumerate (current_designs,start = 1):
            print(f"{i}.current models -{current_design}")
            
        completed_models.append(current_designs)    
        
def show_completed_models(completed_models):
    """Function to show completed models."""
    print("The following are completed designs.")
    for model in completed_models:
        print(f".-{model}")
        
   