unprinted_design = ['robot pendant','phone case','dodecahedron']
completed_models= []


while unprinted_design:
    current_design = unprinted_design.pop()
    print(f"current design: {current_design}")
    completed_models.append(current_design)
    
    
print("The following have been printed")
for i,completed_model in enumerate(completed_models,start = 1):   
    print(f"{i}.{completed_model.upper()}")
    
    
for i in range(len(completed_models)):
    print(f"{i+1}.{completed_models[i].upper()}")