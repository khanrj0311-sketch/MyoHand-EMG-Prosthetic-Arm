# MyoHand - EMG Prosthetic Arm

Low-cost EMG prosthetic arm using Arduino + Servo. Smooth control, no delay.
Built for amputees in Pakistan - under 15,000 PKR vs 10+ Lakh for imported hands.

## What It Does
- Reads muscle signal (EMG / Potentiometer in simulation)
- Moves 2 servos independently - Thumb + Fingers
- Smooth open/close in both directions, no sudden jump

## The Bug I Fixed
First version used:
`if (emg < 100) angle = 0` - This made anticlockwise snap instantly, clockwise slow.
Fixed by using smooth mapping for both directions:
`angle = map(emgValue, 0, 1023, 0, 180)`

Smooth is faster than fast. A hand that jumps feels robotic. A hand that moves smoothly feels human.

## Hardware
- Arduino Uno
- 2x Servo Motors (Pin 9, Pin 10)
- 2x Potentiometers / EMG Sensors (A0, A1)
- Breadboard + Jumper Wires

## Wiring
- Servo 1 Signal -> Pin 9, Servo 2 Signal -> Pin 10
- Pot 1 Signal -> A0, Pot 2 Signal -> A1
- All Red -> 5V, All Black -> GND

## How To Run
1. Open Tinkercad / Arduino IDE
2. Upload `EMG_Prosthetic_Arm.ino`
3. Turn Potentiometer 1 = Servo 1 moves
4. Turn Potentiometer 2 = Servo 2 moves
5. Turn both = Grip

## Future Plan
- Real EMG sensor (MyoWare) instead of Potentiometer
- Bluetooth + Secure Access (SOC) so only owner can control hand
- 5 fingers with 3D printed hand

## Author
Biomedical Engineering Student, Muzaffarabad, Azad Kashmir
Learning SOC + Networking (Cisco) + Biomedical
