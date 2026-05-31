# LAFVIN Tank Robot

A programmable crawler robot kit designed for STEM education and robotics learning.

## Table of Contents
- [Overview](#overview)
- [Hardware Specifications](#hardware-specifications)
- [Features](#features)
- [Project Structure](#project-structure)
- [Getting Started](#getting-started)
- [Programming](#programming)
- [Assembly](#assembly)
- [Troubleshooting](#troubleshooting)
- [Resources](#resources)

## Overview

The LAFVIN Tank Robot is an educational robotics kit built on the Arduino UNO R3 microcontroller. It features caterpillar tracks, multiple sensors, and various control modes including Bluetooth app control, IR remote, and line following/obstacle avoidance.

**Target Audience:** Beginners to intermediate makers and students learning robotics and microcontrollers.

## Hardware Specifications

### Core Components
| Component | Details |
|-----------|----------|
| **Microcontroller** | ATMEGA328P-PU (Arduino UNO R3 Compatible) |
| **Motor Driver** | TB6612FGN |
| **Sensors** | Ultrasonic Sensor, IR Avoid Modules (2×), Servo Motor |
| **Wireless** | Bluetooth Module (HC-06) |
| **Power** | 3.7V 18650 Lithium Battery (2× recommended) |
| **Locomotion** | 2× Gear Motors with Caterpillar Tracks |
| **Chassis** | Metal Base + Acrylic Upper Platform |
| **Dimensions** | Tank tracks provide excellent terrain adaptability |

### Complete Component List
- 1× UNO R3 Controller Board
- 1× USB Cable
- 1× Expansion Board
- 2× IR Avoid Module
- 1× Servo Motor (SG90 typical)
- 1× Bluetooth Module (HC-06)
- 1× Ultrasonic Sensor
- 1× Ultrasonic Sensor Holder
- 1× Battery Holder (18650 compatible)
- 1× IR Remote Control
- Dupont Cables (various pin configurations)
- 1× Velcro Strap
- 1× Acrylic Board (upper platform)
- 1× Metal Board (chassis base)
- 2× Caterpillar Bands (rubber tracks)
- 2× Tank Load-Bearing Wheels
- 2× Tank Driver Wheels
- 2× Metal Motors (gear motors)
- 2× Alloy Couplers
- 4× Metal Gaskets
- Tools: Screwdriver, Wrenches, Screw Bag
- Documentation: PDF/Video Tutorials

## Features

✅ **Line Following** - Navigate autonomously along marked paths
✅ **Obstacle Avoidance** - IR and Ultrasonic sensor-based navigation
✅ **Bluetooth Control** - Mobile app control with gravity sensing
✅ **IR Remote Control** - Standard remote control compatibility
✅ **Arduino Compatible** - Program with Arduino IDE or Mixly Blocks
✅ **Educational** - Perfect for STEM learning and robotics education
✅ **Expandable** - Additional sensors and modules can be integrated

## Project Structure

```
LAFVIN-TANK-ROBOT/
├── README.md                 # Project documentation
├── LICENSE                   # Project license
├── .gitignore               # Git ignore file
├── docs/                    # Documentation
│   ├── HARDWARE.md         # Hardware specifications
│   ├── ASSEMBLY.md         # Assembly instructions
│   ├── PINOUT.md           # Pin configuration
│   ├── BLUETOOTH.md        # Bluetooth setup guide
│   └── TROUBLESHOOTING.md  # Common issues & solutions
├── src/                    # Source code
│   ├── arduino/           # Arduino sketches
│   │   ├── LineFollower/
│   │   ├── ObstacleAvoid/
│   │   ├── BluetoothControl/
│   │   ├── IRRemote/
│   │   └── Basic/
│   ├── libraries/         # Custom libraries
│   └── config/            # Configuration files
├── hardware/              # Hardware designs
│   ├── schematics/
│   └── 3d-models/
├── tools/                 # Utility scripts
└── examples/              # Example projects
```

## Getting Started

### Prerequisites
- Arduino IDE (v1.8.x or later)
- USB Cable (Type-A to Type-B)
- 18650 Lithium Batteries (2×)
- Basic soldering skills (optional)

### Quick Start

1. **Assembly**: Follow the detailed assembly instructions in [ASSEMBLY.md](docs/ASSEMBLY.md)
2. **Drivers**: Install Arduino drivers for your operating system
3. **IDE Setup**: 
   - Install Arduino IDE from [arduino.cc](https://www.arduino.cc/)
   - Select Board: Arduino UNO
   - Select Port: Your USB connection
4. **Upload**: Choose an example sketch and upload to the board

## Programming

### Supported Environments
- **Arduino IDE** - Full C/C++ programming capability
- **Mixly Blocks** - Visual block-based programming (beginner-friendly)
- **Python** (with PyMata protocol) - Advanced automation

### Example Sketches
Navigate to `src/arduino/` for:
- **Basic Control** - Motor and LED examples
- **Line Follower** - Autonomous line tracking
- **Obstacle Avoidance** - Sensor-based navigation
- **Bluetooth Control** - Mobile app integration
- **IR Remote** - Remote control implementation

### Pin Configuration
See [PINOUT.md](docs/PINOUT.md) for detailed pin mappings and electrical specifications.

## Assembly

Detailed step-by-step assembly instructions are available in [ASSEMBLY.md](docs/ASSEMBLY.md).

**Key Assembly Stages:**
1. Chassis and motor assembly
2. Track installation
3. Controller board mounting
4. Sensor integration
5. Wiring and connections
6. Battery installation
7. Calibration and testing

## Troubleshooting

Common issues and solutions:
- **Robot not responding**: Check battery charge and connections
- **Motors not spinning**: Verify TB6612FGN connections and power supply
- **Sensors not detecting**: Calibrate sensor thresholds
- **Bluetooth disconnection**: Check HC-06 baud rate (typically 9600)

For more details, see [TROUBLESHOOTING.md](docs/TROUBLESHOOTING.md).

## Resources

- [Arduino Official Documentation](https://www.arduino.cc/reference/en/)
- [Mixly Blocks Editor](http://mixly.org/)
- [LAFVIN Official Manuals](https://manuals.plus/)
- [HC-06 Bluetooth Module Guide](https://www.instructables.com/Controlling-an-Arduino-With-an-Android-Phone-Using/)
- [Ultrasonic Sensor Tutorials](https://www.instructables.com/arduino-ultrasonic-sensor-hc-sr04/)

## Contributing

Contributions are welcome! Please:
1. Fork the repository
2. Create a feature branch (`git checkout -b feature/improvement`)
3. Commit your changes
4. Push to the branch
5. Open a Pull Request

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## Author

**kasawarimmhe-oss**

Created: 2026

## Disclaimer

This repository contains community-contributed content for educational purposes. Always follow local regulations and safety guidelines when working with electronics and robotics.
