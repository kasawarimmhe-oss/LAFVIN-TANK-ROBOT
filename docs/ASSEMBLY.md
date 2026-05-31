# Assembly Instructions

## Pre-Assembly Preparation

### Required Tools
- Screwdriver (cross-head, size #1 and #2)
- Wrenches (included in kit, typically 8mm and 10mm)
- Soldering iron + solder (optional, most connections use Dupont cables)
- Hot glue gun or epoxy (optional, for sensor mounting)
- Multimeter (optional, for troubleshooting)

### Safety Precautions
⚠️ **Before starting:**
- **NO batteries in the robot** until final assembly
- Work on a clean, organized workspace
- Keep small parts in containers to prevent loss
- Do not force any connections; if resistance is felt, check alignment

### Parts Inventory
Before assembly, verify you have all components listed in the Hardware Specifications section of README.md.

---

## Step-by-Step Assembly

### Stage 1: Chassis & Motor Installation

#### 1.1 Prepare the Base Chassis
1. Inspect the metal base chassis for defects
2. Locate the motor mounting points (typically left and right sides)
3. Check that mounting holes align with the motor flanges

#### 1.2 Install Gear Motors
1. **Left Motor:**
   - Insert motor into left mounting bracket
   - Align motor shaft with track wheel
   - Secure with M3 or M4 screws (provided in screw bag)
   - Tighten firmly but do not over-tighten

2. **Right Motor:**
   - Repeat the same process for the right side
   - Ensure motors are at the same height
   - Verify shafts are parallel to each other

#### 1.3 Install Motor Couplers
1. Slide alloy coupler onto motor shaft
2. Align set screw hole with motor shaft flat edge
3. Tighten set screw with wrench (provided)
4. Repeat for second motor

#### 1.4 Attach Track Wheels
1. Press load-bearing wheels onto motor shafts (non-driven wheels)
2. Press driving wheels onto motor shafts (connected to couplers)
3. Verify wheels spin freely without wobbling
4. Ensure wheels are seated fully

#### 1.5 Mount Caterpillar Tracks
1. **Left Track:**
   - Stretch rubber band over left-side wheels
   - Start at top, work down around track wheels
   - Ensure track sits evenly on both wheels
   - Check for twists in the band

2. **Right Track:**
   - Repeat the same process
   - Verify symmetry between left and right tracks
   - Spin tracks by hand to check for smooth rotation
   - No friction or grinding sounds should be present

**Result:** You now have a functional chassis with mobility.

---

### Stage 2: Electronics - Controller Board Installation

#### 2.1 Prepare the Upper Platform
1. Inspect acrylic board for cracks or defects
2. Identify mounting holes (usually 4 corners)
3. Determine sensor mounting locations

#### 2.2 Mount Controller Board
1. Position Arduino UNO R3 on acrylic platform
2. Align mounting holes
3. Use M3 screws with spacers (10mm height recommended)
4. Secure board with screws
5. Ensure USB port is accessible for programming
6. Verify board is level and secure

#### 2.3 Mount TB6612FGN Motor Driver
1. Position expansion board next to Arduino UNO
2. Ensure connections to Arduino pins are accessible
3. Use screws or adhesive tape to secure
4. Leave space for heat dissipation

#### 2.4 Attach Upper Platform to Chassis
1. Use M3 spacer posts to connect acrylic platform to chassis
2. Recommended height: 20-30mm above chassis
3. Secure with screws from top and bottom
4. Ensure platform is level and doesn't interfere with tracks

**Result:** Structural assembly complete; ready for electrical connections.

---

### Stage 3: Sensor Installation

#### 3.1 Mount Ultrasonic Sensor
1. Secure HC-SR04 in holder (plastic or 3D-printed)
2. Position at **front center** of platform
3. Sensor should face forward, ~15cm above ground
4. Use hot glue or screws to secure holder
5. Ensure sensor has clear line-of-sight (no obstructions)

**Pins:**
- VCC → 5V rail
- GND → GND rail
- TRIG → Arduino Pin 8
- ECHO → Arduino Pin 9

#### 3.2 Mount IR Obstacle Avoidance Sensors
1. **Sensor 1 (Front):**
   - Mount on platform front, on left side
   - Position ~2cm above ground
   - Face forward and slightly downward
   - Secure with adhesive or brackets

2. **Sensor 2 (Rear or Side):**
   - Mount on platform rear or right side
   - Position ~2cm above ground
   - Face rear or side accordingly
   - Secure firmly

**Pins:**
- Sensor 1 OUT → Arduino Pin 2
- Sensor 2 OUT → Arduino Pin 4
- Both VCC → 5V rail
- Both GND → GND rail

#### 3.3 Mount Servo Motor
1. Position servo on top of platform (center-rear)
2. Mounting orientation: shaft pointing forward/upward
3. Use servo mounting bracket (usually included)
4. Secure with M3 screws
5. Attach sensor holder to servo horn (ultrasonic sensor can be attached for scanning)

**Pins:**
- Signal (Yellow) → Arduino Pin 3
- Power (Red) → 5V or external 6V supply
- Ground (Brown) → GND rail

**Result:** All sensors mechanically installed and ready for wiring.

---

### Stage 4: Electrical Connections & Wiring

#### 4.1 Motor Connections
1. Connect left motor terminals to TB6612FGN OUT1 and OUT2
2. Connect right motor terminals to TB6612FGN OUT3 and OUT4
3. Use solder or push-fit connectors
4. Verify correct polarity (reversing will change motor direction)

#### 4.2 Power Distribution
1. **Battery Holder:**
   - Mount battery holder on chassis bottom or side
   - Secure with screws or velcro strap
   - Connect positive terminal to TB6612FGN VCC
   - Connect negative terminal to common GND rail

2. **Voltage Regulator (if needed):**
   - If using 7.4V batteries, regulator may be on expansion board
   - Verify output is stable 5V
   - Connect to Arduino VCC and sensor 5V rail

3. **Power Rails:**
   - Establish common 5V rail (use breadboard or terminal strips)
   - Establish common GND rail
   - Use red and black wires for easy identification

#### 4.3 TB6612FGN Motor Driver Connections
```
TB6612FGN Connections:
┌──────────────────┐
│  Motor Driver    │
├──────────────────┤
│ VCC → 5V rail    │
│ GND → GND rail   │
│ IN1 → Pin 6      │
│ IN2 → Pin 7      │
│ IN3 → Pin 11     │
│ IN4 → Pin 12     │
│ PWM1 → Pin 5     │
│ PWM2 → Pin 10    │
│ STBY → Pin 13    │
│                  │
│ OUT1 → Left Motor+  │
│ OUT2 → Left Motor-  │
│ OUT3 → Right Motor+ │
│ OUT4 → Right Motor- │
└──────────────────┘
```

#### 4.4 Sensor Connections (using Dupont Cables)

**Ultrasonic Sensor:**
```
HC-SR04:        Arduino:
VCC    ------->  5V
GND    ------->  GND
TRIG   ------->  Pin 8
ECHO   ------->  Pin 9
```

**IR Sensors:**
```
Sensor 1:       Arduino:
VCC    ------->  5V
GND    ------->  GND
OUT    ------->  Pin 2

Sensor 2:       Arduino:
VCC    ------->  5V
GND    ------->  GND
OUT    ------->  Pin 4
```

**Servo Motor:**
```
SG90:           Arduino:
Red     ------->  5V
Brown   ------->  GND
Yellow  ------->  Pin 3 (PWM)
```

#### 4.5 Bluetooth Module Connection

**⚠️ Important: Level Shifter Required for RX pin!**

```
HC-06:          Arduino:
VCC    ------->  5V (or 3.3V preferred)
GND    ------->  GND
RX     ------->  Pin 0 (RX) via level shifter
TX     ------->  Pin 1 (TX) directly
```

**Level Shifter Configuration (if using 5V Arduino):**
- Use voltage divider: 10kΩ and 20kΩ resistors
- Arduino TX (5V) → 10kΩ resistor → HC-06 RX (to 3.3V)
- Arduino TX → Ground through 20kΩ resistor

Alternatively, use a commercial logic level shifter board.

#### 4.6 Wire Organization
1. Use zip ties to bundle wires together
2. Route wires along platform edges
3. Keep wires away from moving parts (tracks, motors)
4. Label wires with tape for easy troubleshooting
5. Leave some slack in wires for mechanical strain relief

**Result:** All electrical connections complete.

---

### Stage 5: Battery Installation & Power-Up

#### 5.1 Battery Installation
1. Insert two 18650 lithium batteries into holder (+ terminal pointing up typically)
2. Verify polarity indicators on holder
3. Ensure secure contact in battery holder
4. Do NOT insert batteries yet if you want to verify circuits first

#### 5.2 Initial Power Test (WITHOUT batteries)
1. Connect Arduino via USB cable to computer
2. Check that Arduino UNO board powers on (LED lights)
3. Verify all sensors have stable power (use multimeter if available)
4. Check motor driver for any visible damage or components

#### 5.3 Install Batteries
1. Carefully insert batteries into holder
2. Listen for "click" indicating secure connection
3. Check for any burning smell or excessive heat
4. **Do NOT proceed if anything seems wrong**

#### 5.4 Power-Up Test
1. Turn on power switch (if present) or connect battery
2. Arduino should power on (LED blinks once or twice)
3. Check for:
   - Smoke or burning smell ❌ (POWER OFF IMMEDIATELY)
   - Excessive heat ❌ (POWER OFF IMMEDIATELY)
   - Normal LED behavior ✅
4. Use multimeter to verify:
   - 5V on logic rail
   - 7.4V on motor rail
   - GND continuity

**Result:** Robot is powered and ready for programming/testing.

---

### Stage 6: Calibration & Testing

#### 6.1 Motor Direction Verification
1. Load a simple forward motion sketch (see src/arduino/Basic/)
2. Upload to Arduino
3. Place robot on ground (supported so tracks don't slip)
4. Send forward command
5. Observe motor directions:
   - Both tracks should move forward
   - If one reverses, swap motor connections or reverse code

#### 6.2 Sensor Calibration

**Ultrasonic Sensor:**
1. Place object at 20cm from sensor
2. Upload ultrasonic test sketch
3. Check serial monitor for distance readings
4. Expected: ~20cm (±2cm accuracy)

**IR Sensors:**
1. Place object 5cm in front of sensor
2. Check serial monitor for HIGH/LOW state
3. Adjust potentiometer on IR module if needed
4. Should detect obstacles at 2-30cm

**Servo:**
1. Upload servo test sketch
2. Servo should sweep 0-180 degrees
3. Smooth motion indicates proper connection

#### 6.3 Bluetooth Verification
1. Upload Bluetooth test sketch
2. Pair HC-06 from phone/PC (code: 1234 or 0000)
3. Open serial terminal on connected device
4. Type commands and verify Arduino responds

#### 6.4 Full System Test
1. Place robot on open floor
2. Test:
   - Forward/backward movement
   - Left/right turning
   - Sensor detection
   - Bluetooth control
3. Adjust speeds and sensor thresholds as needed

**Result:** Robot is fully assembled and operational!

---

## Assembly Checklist

- [ ] Chassis and motors assembled
- [ ] Caterpillar tracks installed and moving freely
- [ ] Arduino UNO mounted on platform
- [ ] TB6612FGN motor driver connected
- [ ] All sensors mounted
- [ ] Ultrasonic sensor wired correctly
- [ ] IR sensors wired correctly
- [ ] Servo motor installed and wired
- [ ] Motor connections verified
- [ ] Power distribution complete
- [ ] Bluetooth module connected with level shifter
- [ ] All wires organized and secured
- [ ] Batteries installed
- [ ] Power-up test successful
- [ ] Motors running in correct direction
- [ ] Sensors responding correctly
- [ ] Bluetooth connection established

## Common Assembly Issues & Fixes

| Issue | Cause | Solution |
|-------|-------|----------|
| Motor won't spin | Incorrect connection | Check OUT1/OUT2 and OUT3/OUT4 connections |
| Uneven track wear | Wheels not aligned | Verify motor alignment and wheel heights |
| Servo doesn't move | Wrong pin assignment | Check Pin 3 connection in code |
| Sensor not detecting | Low power voltage | Check 5V rail with multimeter |
| Robot moves in circle | Motor speeds differ | Adjust PWM values in code |
| Bluetooth won't pair | Wrong baud rate | Check HC-06 configuration |
| Ultrasonic reads wrong | Sensor dirty | Clean lens with soft cloth |

## Next Steps

Once assembly is complete:
1. Review [PINOUT.md](PINOUT.md) for complete pin reference
2. Explore example sketches in `src/arduino/`
3. Upload basic test sketches to verify all systems
4. Read [BLUETOOTH.md](BLUETOOTH.md) for wireless control setup
5. Refer to [TROUBLESHOOTING.md](TROUBLESHOOTING.md) if issues arise

Happy building! 🤖
