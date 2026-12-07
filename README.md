# MIT NASA SUITS

MIT’s GAIN AI team tested a headset interface and haptic glove at Johnson Space Center. Finger movements controlled the interface while the operator navigated and repaired a mock lunar vehicle.

![GAIN AI repair interface for the lunar terrain vehicle task.](images/ltv-repair-interface-960.webp)

[Glove bench test](https://video.wixstatic.com/video/8c6b75_2774dc041e7a47749188641df418bdf0/480p/mp4/file.mp4) · [Mock repair station](https://video.wixstatic.com/video/8c6b75_bd5c7f7c07b641ceb6163faa346b82d4/480p/mp4/file.mp4)

## Glove parts

![The QT Py and I²C multiplexer connect six finger sensors and one dorsal haptic motor.](images/glove-circuit.svg)

| Part | Qty. | Use |
| --- | ---: | --- |
| QT Py microcontroller | 1 | Reads the sensor channels |
| I²C multiplexer | 1 | Routes the bus. [Eight-channel breakout](https://www.adafruit.com/product/2717) |
| Finger IMUs | 6 | Two each on the index, middle, and ring fingers |
| DRV2605L driver | 1 | Drives the dorsal motor. [Breakout](https://www.adafruit.com/product/2305) |
| Vibration motor | 1 | Cue on the back of the hand |
| Glove liner and flexible wiring | 1 set | Mounts and connects the sensors |

[Hand rig · Grasshopper](<grasshopper/HAND%20RIG%20PARAMETRIC%20MODEL.gh>) · Rhino 8. Each line endpoint becomes the center of rotation for the next segment.

## Button test

The [bench sketch](firmware/four_button_test/four_button_test.ino) uses a XIAO ESP32S3 and four momentary switches. Compile from the repository root with Arduino CLI. Serial output is **115200 baud**.

~~~sh
arduino-cli core update-index --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli core install esp32:esp32@3.0.7 --additional-urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
arduino-cli compile --fqbn esp32:esp32:XIAO_ESP32S3 firmware/four_button_test
~~~

## Headset and evaluators

With team access, open the [upstream project’s `unity` folder](https://github.com/NASA-SUITS-Teams/MIT-SUITS-GAIN-AI-2026) in Unity **2022.3.62f3**.

[EVA procedure evaluator](https://github.com/rodrigoagallardo008/EVA-LLM-Evaluator) · [EVA visual evaluator](https://github.com/rodrigoagallardo008/EVA-VLM-Evaluator)

[Research paper](https://arxiv.org/abs/2608.13589) · [SIGGRAPH poster](https://doi.org/10.1145/3799825.3818743)

[Portfolio](https://www.rodrigogallardo.com/nasa-suits)

**Team** · Rodrigo Gallardo (lead), Qilmeg Doudatcz, Ganit Goldstein, İlkyaz Sarımehmetoğlu, Sergio Mutis, Alexander Htet Kyaw, Anita Lin, Clara Emmerling, and Berfin Ataman.
