def is_valid_walk(walk):
    xAxis = 0;
    yAxis = 0;
    if len(walk) != 10:
        return False
    else: 
        for i in walk:
            if i == 'n':
                yAxis += 1
            if i == 's':
                yAxis -= 1
            if i == 'e':
                xAxis += 1
            if i == 'w':
                xAxis -= 1
        
        if xAxis == 0 and yAxis == 0:
            return True
        else:
            return False

        