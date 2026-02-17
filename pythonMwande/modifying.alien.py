alien_0={'x_position':0,'y_position':25,'speed':'slow'}
print(f"OLD POSITION,x_direction: {alien_0['x_position']}")
print(f"OLD POSITION,y_direction: {alien_0['y_position']}")
alien_0['speed']='fast'
if alien_0['speed'] == 'slow':
    x_increment = 1
elif alien_0['speed'] == 'medium':
    x_increment= 2
#automatically this below is a fast ALIEN
else:
    x_increment= 3        
alien_0['x_position'] = x_increment**2
alien_0['y_position'] = alien_0['y_position'] + x_increment**2
print(f"New position,x_direction: {alien_0['x_position']}")
print(f"New position,y_direction: {alien_0['y_position']}")