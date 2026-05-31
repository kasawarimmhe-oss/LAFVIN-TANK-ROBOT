# Pin Configuration Guide

## Arduino UNO Pin Assignment

### Motor Control (TB6612FGN)
| Function | Arduino Pin | TB6612FGN Pin | Purpose |
|----------|-------------|---------------|----------|
| Motor A PWM | Pin 5 | PWM (IN1/IN2) | Speed control via PWM |
| Motor A Direction 1 | Pin 6 | IN1 | Forward direction |
| Motor A Direction 2 | Pin 7 | IN2 | Reverse direction |
| Motor B PWM | Pin 10 | PWM (IN3/IN4) | Speed control via PWM |
| Motor B Direction 1 | Pin 11 | IN3 | Forward direction |
| Motor B Direction 2 | Pin 12 | IN4 | Reverse direction |
| Standby | Pin 13 | STBY | Enable/Disable motors |
| Motor A Output | - | OUT1/OUT2 | To left motor |
| Motor B Output | - | OUT3/OUT4 | To right motor |

### Sensor Pins

#### Ultrasonic Sensor (HC-SR04)
| Function | Arduino Pin | HC-SR04 Pin | Notes |
|----------|-------------|-------------|-------|
| Trigger | Pin 8 | TRIG | Send 10μs pulse |
| Echo | Pin 9 | ECHO | Measure pulse width |
| Power | 5V | VCC | Supply voltage |
| Ground | GND | GND | Common ground |

#### Infrared Sensor 1 (Front)
| Function | Arduino Pin | Sensor Pin | Notes |
|----------|-------------|------------|-------|
| Output | Pin 2 | OUT | Digital HIGH/LOW |
| Power | 5V | VCC | Supply voltage |
| Ground | GND | GND | Common ground |

#### Infrared Sensor 2 (Back/Side)
| Function | Arduino Pin | Sensor Pin | Notes |
|----------|-------------|------------|-------|
| Output | Pin 4 | OUT | Digital HIGH/LOW |
| Power | 5V | VCC | Supply voltage |
| Ground | GND | GND | Common ground |

### Servo Motor (SG90)
| Function | Arduino Pin | Servo Pin | Notes |
|----------|-------------|-----------|-------|
| Signal (PWM) | Pin 3 | Yellow | Pulse 1000-2000μs for 0-180° |
| Power | 5V | Red | Supply voltage (may need external PSU) |
| Ground | GND | Brown | Common ground |

### Bluetooth Module (HC-06)
| Function | Arduino Pin | HC-06 Pin | Notes |
|----------|-------------|-----------|-------|
| TX (to module RX) | Pin 0 (RX) via SoftSerial Pin A4 | RX | Serial data in (3.3V) |
| RX (from module TX) | Pin 1 (TX) via SoftSerial Pin A5 | TX | Serial data out (5V tolerant) |
| Power | 5V | VCC | Supply voltage (3.3V recommended) |
| Ground | GND | GND | Common ground |

**Note**: Use voltage divider or level shifter for RX pin to protect 3.3V module from 5V logic.

## Arduino Pin Summary

```
┌─────────────────────────────────────────┐
│         Arduino UNO R3 Pinout            │
├─────────────────────────────────────────┤
│ Digital Pins (PWM capable: 3,5,6,9,10,11)│
│  0: RX (Bluetooth)                       │
│  1: TX (Bluetooth)                       │
│  2: IR Sensor 1                          │
│  3: Servo (PWM)                          │
│  4: IR Sensor 2                          │
│  5: Motor A PWM (PWM)                    │
│  6: Motor A Dir1 (PWM)                   │
│  7: Motor A Dir2                         │
│  8: Ultrasonic Trigger                   │
│  9: Ultrasonic Echo (PWM)                │
│ 10: Motor B PWM (PWM)                    │
│ 11: Motor B Dir1 (PWM)                   │
│ 12: Motor B Dir2                         │
│ 13: Motor Standby / Built-in LED         │
│                                           │
│ Analog Pins (can be used as digital too) │
│  A0-A5: Available for future expansion   │
│                                           │
│ Power & Ground                            │
│  5V: Logic power supply                   │
│  3.3V: Limited current output             │
│  GND: Common ground (multiple pins)       │
│  AREF: Analog reference (5V default)      │
└─────────────────────────────────────────┘
```

## Power Distribution

### 5V Rail Connections
- Arduino VCC
- TB6612FGN VCC
- HC-SR04 VCC
- IR Sensors VCC
- Servo VCC (optional: use external 6V supply for high torque)

### Ground Connections
- Arduino GND (multiple pins available)
- TB6612FGN GND
- All sensor GND pins
- Servo GND
- Battery negative terminal

### 7.4V Rail (Battery)
- TB6612FGN Motor inputs
- Motor power supply
- Optional: External servo power supply (6V via regulator)

## Software Pin Definitions (Arduino Code)

```cpp
// Motor Control Pins
#define MOTOR_A_PWM 5
#define MOTOR_A_DIR1 6
#define MOTOR_A_DIR2 7
#define MOTOR_B_PWM 10
#define MOTOR_B_DIR1 11
#define MOTOR_B_DIR2 12
#define MOTOR_STANDBY 13

// Sensor Pins
#define ULTRASONIC_TRIG 8
#define ULTRASONIC_ECHO 9
#define IR_SENSOR_1 2
#define IR_SENSOR_2 4
#define SERVO_PIN 3

// Serial Communication (Pins 0 & 1 for Hardware UART)
// Pins A4 & A5 for SoftwareSerial if needed
#define BT_RX A4  // SoftSerial RX
#define BT_TX A5  // SoftSerial TX
```

## Connection Verification Checklist

- [ ] All GND pins properly connected
- [ ] 5V rail connected to logic components
- [ ] Battery positive to motor driver
- [ ] TB6612FGN standby pin connected to Pin 13
- [ ] Ultrasonic sensor trigger and echo pins correct
- [ ] Servo signal on PWM-capable pin
- [ ] IR sensors digital outputs on pins 2 and 4
- [ ] Bluetooth module properly level-shifted on RX
- [ ] Motors connected to TB6612FGN outputs
- [ ] All connectors firmly seated

## Troubleshooting Pin Issues

**Issue**: Motor won't move
- Check TB6612FGN VCC and GND connections
- Verify STBY pin is HIGH (connected to Pin 13)
- Test PWM output on pin 5 or 10 with multimeter
- Ensure motor connections are correct (OUT1/OUT2, OUT3/OUT4)

**Issue**: Servo doesn't move
- Confirm Pin 3 outputs PWM signal (1000-2000μs)
- Check servo power supply voltage (4.8-6V)
- Test servo with known-good signal source

**Issue**: Sensors not responding
- Verify correct pin assignments
- Check voltage levels (5V for ultrasonic, 3.3-5V for IR)
- Test sensor output with multimeter or serial monitor

**Issue**: Bluetooth won't connect
- Verify RX pin voltage is ≤3.3V (may need level shifter)
- Check TX pin is receiving data (5V logic)
- Test HC-06 AT command mode

## External Interrupt Capability

For advanced applications, Pins 2 and 3 support external interrupts:
- **Pin 2**: INT0 (currently used for IR Sensor 1)
- **Pin 3**: INT1 (currently used for Servo, could be changed)

If using interrupts, modify the pin assignments accordingly.
