def purify(s: str):
    infected1 = []
    infected2 = []
    result = ""
    split = s.split(" ")
    for index, wd in enumerate(split):
        for ch in wd:
            if ch.lower() == "i":
                infected1.append(True)
            else:
                infected1.append(False)
        
        infected2 = infected1.copy()

        for i in range(len(infected1)):
            if len(infected1) != 1:
                if infected1[i] == True:
                    if i == 0:
                        infected2[(i+1)] = True
                    elif i == len(infected1)-1:
                        infected2[(i-1)] = True
                    else:
                        infected2[(i-1)] = True
                        infected2[(i+1)] = True
            else:
                continue

        for j, isInfected in enumerate(infected2):
            if isInfected == False:
                result += wd[j]

        if False in infected2:
            result += " "

        infected1 = []
        infected2 = []


    while result.startswith(" "):
        result = result[1:len(result)]

    return result[:len(result)-1]