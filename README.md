Automatic Plant Watering System

Project Overview

The Automatic Plant Watering System monitors soil moisture using a soil moisture sensor and automatically turns a water pump ON when the soil becomes dry. When the soil has sufficient moisture, the pump is turned OFF. LEDs indicate the current soil condition.

Components Used

- Arduino Uno
- Soil Moisture Sensor
- DC Motor (Water Pump)
- TIP120 Transistor
- Red LED
- Green LED
- 220Ω ,1KΩ Resistors
- Jumper Wires
- USB Power Supply

Working Principle

1. The soil moisture sensor continuously measures the moisture level of the soil.
2. Arduino reads the sensor value through an analog pin.
3. If the soil is dry, Arduino turns ON the water pump through the TIP120 transistor and lights the red LED.
4. If the soil is wet, Arduino turns OFF the water pump and lights the green LED.
5. Sensor readings are displayed on the Serial Monitor.

Features

- Automatic watering based on soil moisture
- Water-saving operation
- Visual status indication using LEDs
- Real-time monitoring through Serial Monitor
- Low-cost and easy-to-build design

Applications

- Home gardens
- Indoor plants
- Smart agriculture
- Greenhouses
- Plant monitoring systems

Project Output

- Dry Soil → Pump ON, Red LED ON
- Wet Soil → Pump OFF, Green LED ON

Future Enhancements

- LCD display for moisture percentage
- IoT-based remote monitoring
- Mobile app notifications
- Solar-powered operation

Author

Vishnavi Appari
B.Tech - Electronics and Communication Engineering (ECE)