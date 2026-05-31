# Hardware Specifications

## Microcontroller

### Arduino UNO R3 (ATMEGA328P)
- **Processor**: ATmega328P
- **Clock Speed**: 16 MHz
- **Operating Voltage**: 5V
- **Flash Memory**: 32 KB
- **RAM**: 2 KB
- **EEPROM**: 1 KB
- **Digital I/O Pins**: 14 (6 with PWM)
- **Analog Input Pins**: 6
- **DC Current per Pin**: 40 mA (recommended 20 mA)
- **DC Current for 3.3V Pin**: 50 mA

## Motor Driver

### TB6612FGN
- **Operating Voltage**: 3.0V - 5.5V
- **Output Current**: Up to 3.2A per channel
- **Number of Channels**: 2 (perfect for dual motors)
- **PWM Frequency Supported**: Up to 100 kHz
- **Logic Input Voltage**: 3.3V or 5V compatible
- **Features**:
  - Low standby current
  - High current efficiency
  - Over-current protection
  - Thermal shutdown

## Sensors

### HC-SR04 Ultrasonic Sensor
- **Operating Voltage**: 5V DC
- **Quiescent Current**: 2 μA
- **Ultrasonic Frequency**: 40 kHz
- **Ranging Distance**: 2 cm to 400 cm
- **Accuracy**: ±3 mm
- **Measurement Angle**: <15°
- **Pins**: VCC, GND, Trig, Echo
- **Trigger Duration**: 10 μs minimum

### IR Avoid Module (Infrared Sensor)
- **Operating Voltage**: 3.3V - 5V
- **Detection Range**: 2 cm - 30 cm (adjustable)
- **Output**: Digital HIGH/LOW
- **Sensor Type**: Infrared LED + photodiode
- **Frequency**: ~38 kHz (modulated)
- **Response Time**: <0.1 seconds
- **Pins**: VCC, GND, OUT

### Servo Motor (SG90)
- **Operating Voltage**: 4.8V - 6V
- **Torque**: 1.5 kg·cm (at 5V)
- **Speed**: 0.12 s/60° (at 5V, no load)
- **Rotation Range**: ~180°
- **Pulse Width**: 544 μs - 2400 μs
- **Control Signal**: PWM, 50 Hz frequency
- **Pins**: Signal (Yellow), Power (Red), Ground (Brown)

## Wireless Communication

### HC-06 Bluetooth Module
- **Protocol**: Bluetooth Classic v2.0 + EDR
- **Operating Voltage**: 3.3V - 5V
- **Baud Rate**: 9600 bps (configurable)
- **Range**: ~10-30 meters (open space)
- **Power Consumption**: 
  - Active: ~80 mA
  - Standby: ~0.5 mA
- **Pins**: VCC, GND, RX, TX
- **AT Command Mode**: Accessible for configuration
- **Default Pairing Code**: 1234 or 0000

## Power System

### Battery Configuration
- **Cell Type**: 18650 Lithium-Ion
- **Cell Voltage**: 3.7V nominal
- **Recommended Configuration**: 2× in series
- **Total Voltage**: 7.4V (suitable for TB6612FGN voltage divider to 5V)
- **Typical Capacity**: 2000-3000 mAh per cell
- **Runtime**: ~2-4 hours depending on usage
- **Charging**: Use dedicated 18650 charger

### Power Distribution
- **Logic Circuit (UNO)**: 5V (via voltage regulator)
- **Motors**: Full battery voltage (7.4V) through TB6612FGN
- **Sensors**: 5V for ultrasonic, 3.3V-5V for IR and servo
- **Bluetooth Module**: 3.3V (with current limiting if needed)

## Motors

### Gear Motors (Dual)
- **Type**: DC Gear Motor
- **Rated Voltage**: 3V - 6V
- **Gearbox Ratio**: Typically 48:1 or 120:1
- **No-Load Speed**: 100-200 RPM (depends on ratio)
- **Stall Current**: 1.5A - 2.5A at rated voltage
- **Mounting**: Shaft with gear teeth for track drive

## Caterpillar Tracks

### Track System
- **Type**: Rubber caterpillar band
- **Material**: Natural or synthetic rubber
- **Width**: Typically 45-55mm
- **Mounting**: Press-fit onto track wheels
- **Load Rating**: Supports full assembly weight
- **Traction**: Excellent on various surfaces

### Track Wheels
- **Driving Wheels**: 2× motor-driven wheels
- **Load-Bearing Wheels**: 2× passive support wheels
- **Material**: Metal with rubber interface
- **Diameter**: ~30-40mm (varies)

## Chassis & Structure

### Base Chassis
- **Material**: Metal (aluminum or steel)
- **Length**: ~120-140mm
- **Width**: ~100-120mm
- **Height**: ~40-50mm (without sensors)
- **Weight Capacity**: Up to 1 kg

### Upper Platform
- **Material**: Acrylic (transparent or opaque)
- **Mounting**: Via spacers and fasteners
- **Provides**: Additional mounting space for sensors
- **Dimensions**: Custom-fit to base chassis

## Electrical Connectors

### Wire Types Used
- **Dupont Cables**: 22AWG, color-coded
  - 3-pin connectors
  - 4-pin connectors
  - 5-pin connectors
- **Motor Connections**: Direct solder or push-fit connectors
- **Battery Connection**: XT60 or similar connector (typical)

## System Block Diagram

```
┌─────────────────────────────────────────┐
│        Power System (18650 × 2)         │
│        7.4V → Voltage Regulator         │
└────────────┬────────────────────────────┘
             │
      ┌──────┴──────┐
      │             │
    5V (Logic)    7.4V (Motors)
      │             │
┌─────▼─────────────▼──────┐
│   Arduino UNO R3          │
│   Digital Pins: 14        │
│   Analog Pins: 6          │
└──┬──┬──┬──┬──┬──┬─────────┘
   │  │  │  │  │  └─► Servo (Pin 3/9)
   │  │  │  │  └────► HC-06 RX/TX (Pin 0/1)
   │  │  │  └───────► Motor A (Pin 5/6)
   │  │  └──────────► Motor B (Pin 10/11)
   │  └─────────────► Ultrasonic (Pin 7/8)
   └────────────────► IR Sensors (Pin 2/4)
        │
        ▼
   TB6612FGN Motor Driver
        │
    ┌───┴───┐
    │       │
   M1      M2 (Gear Motors)
    │       │
    └───┬───┘
        │
    Caterpillar Tracks
```

## Thermal Management
- **Operating Temperature**: 0°C to 50°C
- **Storage Temperature**: -20°C to 60°C
- **Thermal Throttling**: Motor driver has thermal shutdown at ~155°C
- **Heat Dissipation**: Natural convection (no active cooling)

## Safety Considerations
- **Voltage Regularity**: Ensure stable 5V for logic circuits
- **Current Limiting**: TB6612FGN has built-in protection
- **Battery Safety**: Use proper charger, avoid over-discharge (<3.0V per cell)
- **Short Circuit**: Motor circuits should have inline fuses (2A recommended)
- **Thermal**: Do not run motors continuously at stall current
