import math

def blood_moon(r):
    # Find radius of semicircle AD
    rAD = (r * math.sqrt(2))/2
    
    # Find the area of semicircle AD
    saAD = math.pow(rAD, 2) * math.pi * (1/2)
    
    # Find the length of AF
    AF = rAD * math.sqrt(2)
    
    # Find the lune of AHF
    lAHF = (saAD - math.pow(AF, 2)/2)/2
    
    # Find the area of semicircle AF
    saAF = math.pow(AF/2,2) * math.pi * (1/2)
    
    # The area of the shaded lune
    result = saAF - lAHF 
    return result