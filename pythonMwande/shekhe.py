def printing_models(size,*personal_info):
    """Function shows individually information."""
    for size,personal_info in  printing_models:
         message = f"{size}-inch in heigth of {personal_info} "
         print(message)
    
printing_models(20,'ayubu')
printing_models(200,'shekho','ayubu','mwande')