function betterThanAverage(classPoints, yourPoints) {
  let classPointsAvg = 0;
  for (let i = 0; i < classPoints.length; i++) {
    classPointsAvg += classPoints[i];
  } 
  classPointsAvg /= classPoints.length;
  
  if (classPointsAvg < yourPoints) {
    return true;
  } else {
    return false;
  }
}