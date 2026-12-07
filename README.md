# MIT NASA SUITS

[View the project on Rodrigo Gallardo’s website](https://www.rodrigogallardo.com/nasa-suits) · [Grasshopper definition](<grasshopper/HAND%20RIG%20PARAMETRIC%20MODEL.gh>)

The MIT GAIN AI team built a headset interface and a haptic glove for an astronaut conducting a simulated EVA. At Johnson Space Center the team tested how a suited operator could navigate, follow a repair procedure, and communicate with an assistant while working with both hands.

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
