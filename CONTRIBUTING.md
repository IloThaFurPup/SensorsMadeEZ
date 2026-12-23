# Contributing to SensorsMadeEZ

Helping is easy! If you've written code for a sensor, send a pull request.

## How to add a sensor
1. Fork this repository and create a new branch.
2. Add your header file and C++ file to `src/`.
3. Add an example at `examples/YourSensor/YourSensor.ino`.
4. Add your class and function names to `keywords.txt`.
5. If your code needs another library, add it to the `depends=` line in `library.properties`.
6. Open a pull request. Say which sensor it is and which board you tested it on, if tested.

Please follow the guidelines in [README.md](README.md), or your pull request
might not be accepted. All pull requests are reviewed before merging.

## Help wanted

Any sensor is welcome, especially popular ones:

- DS18B20 (temperature)
- MPU6050 (accelerometer and gyroscope)
- ADXL345 (accelerometer)
- DHT11 (temperature and humidity)
- MAX30102 (heart rate and blood sensor)

**Take into account, boolean type sensors (Whose output are either HIGH or LOW will not be allowed**
