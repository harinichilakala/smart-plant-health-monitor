**Smart Plant Health Monitoring and Automated Irrigation System*
_____________________________________________________________________
**Project Overview*

This project is an IoT-based Smart Plant Health Monitoring System developed using ESP32 and Wokwi simulation. The system continuously monitors environmental conditions such as temperature, humidity, and soil moisture to determine the health status of a plant. Based on the soil moisture level, the system automatically decides whether irrigation is required.
__________________________________________________________________________________________________________________________________________________________
**Objectives*

- Monitor temperature and humidity around the plant.
- Measure soil moisture levels.
- Classify plant health status as Healthy, Moderate, or Dry.
- Simulate automatic irrigation using an LED indicator.
- Demonstrate IoT concepts such as sensor integration and automation.
______________________________________________________________________________________________________________________________________________________
**Components Used*

- ESP32 Microcontroller
- DHT22 Temperature and Humidity Sensor
- Potentiometer (Soil Moisture Sensor Simulation)
- LED (Water Pump Simulation)
- Wokwi Online Simulator
__________________________________________________________________________________________________________________________________
**System Architecture*

Sensors collect environmental data and send it to the ESP32 microcontroller. The ESP32 processes the data and determines the plant's health condition. If the soil moisture falls below a predefined threshold, the LED turns ON to indicate that watering is required.
____________________________________________________________________________________________________________________________
**Working Principle*

1. The DHT22 sensor measures temperature and humidity.
2. The potentiometer simulates soil moisture values.
3. The ESP32 reads all sensor data.
4. Soil moisture values are analyzed to determine plant status.
5. If the soil is dry, the irrigation indicator (LED) is activated.
6. Sensor readings and plant status are displayed through the Serial Monitor.
____________________________________________________
**Plant Health Conditions*

Soil Moisture| Status| Action
Above 60%| Healthy| LED OFF
30% - 60%| Moderate| LED OFF
Below 30%| Dry| LED ON
_______________
**Features*

- Real-time environmental monitoring
- Automated irrigation indication
- Simple and cost-effective design
- Beginner-friendly IoT implementation
- Fully simulated using Wokwi
________________________
**Applications*

- Home gardening
- Smart agriculture
- Greenhouse monitoring
- Educational IoT projects
___________________________________
**Future Enhancements*

- Integration with Blynk Cloud
- Node-RED dashboard visualization
- Mobile notifications
- Real water pump control
- Historical data storage and analysis
________________________________________
**Conclusion*

The Smart Plant Health Monitoring and Automated Irrigation System demonstrates how IoT technology can be used to improve plant care through continuous monitoring and automation. The project provides a simple yet effective solution for maintaining plant health while reducing manual effort.
________________________________
**Circuit_diagram*

<img width="1918" height="917" alt="Circuit_diagram" src="https://github.com/user-attachments/assets/41a269ea-7039-4f6b-b798-70134162e297" />
