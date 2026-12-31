int past(int hours, int minutes, int seconds) {

    int result = 0;
    result += hours * 60 * 60;
    result += minutes * 60;
    result += seconds;
    result *= 1000;
    return result;

}