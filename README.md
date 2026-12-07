# MIT NASA SUITS

[View the project on Rodrigo Gallardo’s website](https://www.rodrigogallardo.com/nasa-suits) · [Grasshopper definition](<grasshopper/HAND%20RIG%20PARAMETRIC%20MODEL.gh>)

The MIT GAIN AI team built a headset interface and a haptic glove for an astronaut conducting a simulated EVA. At Johnson Space Center the team tested how a suited operator could navigate, follow a repair procedure, and communicate with an assistant while working with both hands.

![GAIN AI repair interface for the lunar terrain vehicle task.](images/ltv-repair-interface-960.webp)

## Building the glove’s joint chain

The hand-rig study connects line segments at their endpoints. A length slider sets a segment’s reach, and an angle slider controls its rotation about a joint.

| Component output | Connected input |
| --- | --- |
| `Number Slider` | `Line SDL · Length` |
| `Line SDL · Line` | `End Points · Curve` |
| `End Points · End` | `Rotate 3D · Center` |
| `Number Slider` | `Rotate 3D · Angle` |

Open the hand-rig definition in Rhino 8 Grasshopper to inspect the joint controls. The research paper and poster describe how the team used the physical glove.

## Software

| Repository | Role in the research |
| --- | --- |
| [EVA LLM Evaluator](https://github.com/rodrigoagallardo008/EVA-LLM-Evaluator) | Generates simulated EVA scenarios to evaluate the procedural steps an assistant proposes. |
| [EVA VLM Evaluator](https://github.com/rodrigoagallardo008/EVA-VLM-Evaluator) | Evaluates visual recognition of astronaut states during EVA operations. |

The evaluators retain their individual development histories. The headset and glove are documented in the [research paper](https://arxiv.org/abs/2608.13589) and [SIGGRAPH poster publication](https://doi.org/10.1145/3799825.3818743).

**Team** · Rodrigo Gallardo (lead), Qilmeg Doudatcz, Ganit Goldstein, İlkyaz Sarımehmetoğlu, Sergio Mutis, Alexander Htet Kyaw, Anita Lin, Clara Emmerling, and Berfin Ataman.

## Glove parts

![The QT Py and I²C multiplexer connect six finger sensors and one dorsal haptic motor.](images/glove-circuit.svg)

| Part | Qty. | Role and sourcing |
| --- | ---: | --- |
| QT Py microcontroller | 1 | Reads the sensor channels. The circuit drawing identifies the board family. |
| I²C multiplexer | 1 | Routes the finger sensors and haptic driver. [Eight-channel breakout example](https://www.adafruit.com/product/2717) |
| Finger-mounted inertial sensor | 6 | Two sensors each on the index, middle, and ring fingers. The drawing leaves the sensor SKU unspecified. |
| DRV2605L haptic driver | 1 | Drives the motor on the back of the hand. [Driver breakout](https://www.adafruit.com/product/2305) |
| Vibration motor | 1 | Dorsal cue actuator. Match the motor type to the driver configuration. |
| Glove liner and flexible wiring | 1 set | Holds the finger sensors and routes power, ground, and the I²C bus. |

The [four-button bench sketch](firmware/four_button_test/four_button_test.ino) is an earlier input experiment using a Seeed XIAO ESP32S3 and four momentary switches. Open it in Arduino IDE and set the serial monitor to 115200 baud.

## Compile the button test

The four-button sketch uses the ESP32 board core alone. With Arduino CLI installed, run these commands from the repository root.

~~~sh
arduino-cli core update-index --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli core install esp32:esp32@3.0.7 --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli compile --fqbn esp32:esp32:XIAO_ESP32S3 firmware/four_button_test
~~~

With the sketch uploaded to a XIAO ESP32S3, open a serial monitor at 115200 baud to see the switch events.

## Unity project

The [GAIN AI team repository](https://github.com/NASA-SUITS-Teams/MIT-SUITS-GAIN-AI-2026) hosts the shared source. Team members with access can open its `unity` folder in Unity Hub using **2022.3.62f3**. The two evaluator repositories above can be explored independently.
