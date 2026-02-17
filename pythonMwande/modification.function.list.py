def print_models(unprinted_designs,completed_models):
    """Simulate printing each design,until none one left."""
    """Move each design to completed_models after printing."""
    
    while unprinted_designs:
        current_design = unprinted_designs.pop()
        print(f"Printed model: {current_design}")
        completed_models.append(current_design)
        
        
def show_completed_models(completed_models):
    """Show all models that were printed."""        
    print("The following models have been printed")
    for i,completed_model in enumerate (completed_models,start = 1):
        print(f"{i}.{completed_model.title()}")
        
        
unprinted_designs = ['robot pendant','phone case','dodecahedron'] 
completed_models = []       

print_models(unprinted_designs[:],completed_models)
show_completed_models(completed_models)