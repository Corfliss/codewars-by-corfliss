String.prototype.toAlternatingCase = function () {
  let result = "";
  let i = 0;
  while (i <= this.length) {
    let ch = this.charAt(i);
    if (ch == ch.toUpperCase()) {
        result = result.concat(ch.toLowerCase());
    } else if (ch == ch.toLowerCase()) {
        result = result.concat(ch.toUpperCase());
    }
    i++;
  }
  return result;
}