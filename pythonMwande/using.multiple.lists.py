available_menu=['ugali','chipsi nyama','samaki','wali','kuku','dagaa','pilau']
requested_menus=['ugali','mboga za majani','kuku','pizza']
for requested_menu in requested_menus:
    if requested_menu in available_menu:
        print(f"TUNAWEZA KUKULETEA,{requested_menu}")
    else:
        print(f"SAMAHANI HATUNA CHAKULA ICHO,{requested_menu}")    
print("\nTAYARI CHAKULA ULICHOAGIZA")        