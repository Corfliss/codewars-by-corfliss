def how_much_i_love_you(nb_petals):
    n = nb_petals
    if n % 6 == 1:
        return "I love you"
    if n % 6 == 2:
        return "a little"
    if n % 6 == 3:
        return "a lot"
    if n % 6 == 4:
        return "passionately"
    if n % 6 == 5:
        return "madly"
    if n % 6 == 0:
        return "not at all"