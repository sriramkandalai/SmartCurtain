# Wiring
L293D DIP top view, notch up, across breadboard gap. Disconnect power before changes.

| Left pin | Connection | Right pin | Connection |
|---|---|---|---|
|1|D9|16|Arduino 5V|
|2|D7|15|GND|
|3|Motor terminal A|14|NC|
|4|GND|13|GND|
|5|GND|12|GND|
|6|Motor terminal B|11|NC|
|7|D8|10|GND|
|8|Rated motor supply +|9|GND|

HC-SR04: VCC → Arduino 5V; TRIG → D10; ECHO → D11; GND → common ground.
OPEN button: D2 to GND when pressed. CLOSE: D3 to GND when pressed. Use opposite electrical terminal groups.

Connect Arduino GND, both negative rails and motor supply negative together. Keep positive supplies separate. Recommended 10 kΩ pull-down from pin 1 to GND; 100 nF bypass capacitors from pins 8 and 16 to GND near driver, and 100 nF ceramic across motor. Verify rail continuity and supply rating before power-on.
