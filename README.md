# SmartCurtain
A bench prototype for embedded curtain automation using Arduino Uno, L293D and HC-SR04. Single-press commands, bidirectional motor drive, PWM ramping, endpoint sensing, debounce and timeout logic are implemented in draft firmware.

**Status:** firmware draft; physical integration and testing not verified. Wireless M5Stack control and the curtain mechanism are planned, not implemented.

## Getting started
1. Disconnect motor power. Wire the circuit using [hardware/wiring.md](hardware/wiring.md).
2. Open `firmware/SmartCurtain/SmartCurtain.ino` in Arduino IDE. Select Arduino Uno and the actual COM port.
3. Upload; open Serial Monitor at 9600 baud. Check sensor readings before enabling compatible motor power.
4. With the motor unloaded, position a flat target 20–30 cm from the sensor. Press OPEN once and move target toward 5 cm; press CLOSE and move toward 50 cm. Both buttons cancel motion.
5. Follow the [test plan](tests/test-plan.md). Record actual results rather than claiming unperformed tests.

## Architecture
Buttons and ultrasonic sensor → CurtainController → MotorController → L293D → DC motor.

## Safety and limitations
Use a rated motor supply and driver-compatible motor stall current; L293D nominal continuous channel limit is 600 mA subject to thermal limits. Common ground; separate positive supplies. Keep motor unloaded during testing. Thresholds and PWM are provisional. `pulseIn` can block up to 30 ms; no independent obstruction protection or physical limit switches yet. Not suitable for an installed curtain without further mechanical and electrical safety design.

See [architecture](docs/architecture.md), [components](hardware/components.md), and [contribution plan](CONTRIBUTING.md).
