const int SRAM_BYTES = 2048;

int sensorValues[] = {
  512, 530, 525, 540, 548,
  535, 520, 515, 500, 495,
  505, 518, 522, 531, 545,
  550, 538, 526, 514, 508
};

const int valuesCount = sizeof(sensorValues) / sizeof(sensorValues[0]);

void setup() {
  Serial.begin(9600);

  long sum = calculateSum(sensorValues, valuesCount);
  float average = calculateAverage(sum, valuesCount);
  int minValue = findMin(sensorValues, valuesCount);
  int maxValue = findMax(sensorValues, valuesCount);
  int rangeValue = maxValue - minValue;
  float averageDeviation = calculateAverageDeviation(sensorValues, valuesCount, average);

  int memoryUsed = sizeof(sensorValues);
  float memoryPercent = (memoryUsed * 100.0) / SRAM_BYTES;

  int operationsCount = estimateOperationsCount(valuesCount);

  printResults(
    sum,
    average,
    minValue,
    maxValue,
    rangeValue,
    averageDeviation,
    memoryUsed,
    memoryPercent,
    operationsCount
  );
}

void loop() {
}

long calculateSum(int values[], int count) {
  long sum = 0;

  for (int i = 0; i < count; i++) {
    sum += values[i];
  }

  return sum;
}

float calculateAverage(long sum, int count) {
  return (float)sum / count;
}

int findMin(int values[], int count) {
  int minValue = values[0];

  for (int i = 1; i < count; i++) {
    if (values[i] < minValue) {
      minValue = values[i];
    }
  }

  return minValue;
}

int findMax(int values[], int count) {
  int maxValue = values[0];

  for (int i = 1; i < count; i++) {
    if (values[i] > maxValue) {
      maxValue = values[i];
    }
  }

  return maxValue;
}

float calculateAverageDeviation(int values[], int count, float average) {
  float deviationSum = 0;

  for (int i = 0; i < count; i++) {
    float difference = values[i] - average;

    if (difference < 0) {
      difference = -difference;
    }

    deviationSum += difference;
  }

  return deviationSum / count;
}

int estimateOperationsCount(int count) {
  int sumOperations = count;
  int minOperations = count - 1;
  int maxOperations = count - 1;
  int deviationOperations = count * 3;
  int averageOperations = 1;
  int rangeOperations = 1;

  return sumOperations
       + minOperations
       + maxOperations
       + deviationOperations
       + averageOperations
       + rangeOperations;
}

void printResults(
  long sum,
  float average,
  int minValue,
  int maxValue,
  int rangeValue,
  float averageDeviation,
  int memoryUsed,
  float memoryPercent,
  int operationsCount
) {
  Serial.println("Arduino UNO sensor data analysis");
  Serial.println("--------------------------------");

  Serial.print("Measurements count: ");
  Serial.println(valuesCount);

  Serial.print("Sum: ");
  Serial.println(sum);

  Serial.print("Average value: ");
  Serial.println(average);

  Serial.print("Minimum value: ");
  Serial.println(minValue);

  Serial.print("Maximum value: ");
  Serial.println(maxValue);

  Serial.print("Range value: ");
  Serial.println(rangeValue);

  Serial.print("Average deviation: ");
  Serial.println(averageDeviation);

  Serial.print("Array memory usage, bytes: ");
  Serial.println(memoryUsed);

  Serial.print("SRAM usage, percent: ");
  Serial.println(memoryPercent);

  Serial.print("Estimated operations count: ");
  Serial.println(operationsCount);

  Serial.println("--------------------------------");

  if (memoryPercent < 25) {
    Serial.println("Conclusion: the task is suitable for Arduino UNO memory limits.");
  } else {
    Serial.println("Conclusion: the task requires memory optimization.");
  }
}