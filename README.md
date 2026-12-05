# DELD-FY-Project-
Smart Irrigation System – DELD Project
An introductory Digital Electronics and Logic Design (DELD) project that demonstrates an automatic irrigation decision system using a 2-input AND gate (IC 74HC08). The system decides whether an irrigation pump should turn ON based on two conditions: soil moisture and water availability.
Project Overview
The project uses two binary inputs:
- A – Soil condition: 1 = Dry, 0 = Wet
- B – Water availability: 1 = Sufficient, 0 = Insufficient
The AND gate produces the pump-control output:
\[
P = A \cdot B
\]
The pump is represented as ON only when the soil is dry and sufficient water is available. In every other input combination, the pump remains OFF.
Truth Table
Soil (A)	Water (B)	Output P = A AND B	Pump status
0 (Wet)	0 (Insufficient)	0	OFF
0 (Wet)	1 (Sufficient)	0	OFF
1 (Dry)	0 (Insufficient)	0	OFF
1 (Dry)	1 (Sufficient)	1	ON


Features
Interactive HTML simulator (Simulation.html)
- Select the soil condition (Wet or Dry).
- Select the water availability (Insufficient or Sufficient).
- Observe the AND-gate output and pump/relay status update in the simulation.
- Run the guided demonstration, pause, resume or stop it.
- Test all four possible input combinations.
- Reset the simulation and explore the working-principle and viva-question sections.
- View an animated circuit representation and visual signal states.
C++ console program (Smart Irrigation.cpp)
- Accepts the two binary inputs from the user.
- Validates that both inputs are either 0 or 1.
- Calculates the output using the logical AND operator (&&).
- Displays the input values, gate output, pump status and Boolean expression.
Circuit Logic
Soil condition (A) ───┐
                      ├── AND gate (74HC08) ─── Output P ─── Pump control
Water availability (B)┘
The hardware concept shown in the simulator uses a 5 V logic circuit and a relay interface to represent control of a separate DC pump supply. The HTML simulator is an educational simulation; it does not control a physical pump.
Project Files
File	Description
Simulation.html	Interactive browser-based DELD simulator
Smart Irrigation.cpp	C++ console implementation of the AND-gate logic
Smart Irrigation.pptx	Project presentation (if you choose to include it in the repository)


The original development folder may also contain IDE configuration files and compiled output files. The .cpp source and .html simulator are the essential files for running the project. You generally do not need to upload .exe or .o build files to GitHub.

How to Run
1. Run the HTML Simulator
1. Download or clone this repository.
2. Open Simulation.html in a modern web browser such as Google Chrome, Microsoft Edge or Firefox.
3. Choose the soil and water conditions using the on-screen controls.
4. Observe the output and pump status. Try the demonstration and test-all-combinations controls.
The page loads Tailwind CSS and Google Fonts from online CDNs for its appearance, so an internet connection may be required for the complete styling. The project logic is implemented in the page itself.
2. Run the C++ Program
Compile the source using a C++ compiler such as g++:
g++ "Smart Irrigation.cpp" -o smart_irrigation
Run it:
./smart_irrigation
On Windows, run the generated executable from Command Prompt:
smart_irrigation.exe
Enter 0 or 1 for each prompt. Any other value is rejected as invalid input.
Hardware Concept
The project demonstrates the following hardware concept:
- Soil-moisture sensing input
- Water-level / float-switch input
- 74HC08 AND-gate IC
- Relay driver/interface
- DC pump and suitable power supply
Safety: Do not connect a pump or other high-current load directly to a logic-gate output. A properly rated driver/relay stage, suitable power supply, protection components and safe wiring are required for a real hardware implementation. Get the circuit checked by your instructor before powering it.
Applications
- Automatic garden irrigation
- Small plant-watering systems
- Basic soil and water-condition monitoring demonstrations
- Learning Boolean logic and digital control circuits
Limitations
- The decision is based on two binary conditions only.
- The basic logic does not measure or display an exact soil-moisture percentage or water level.
- The C++ program is a console-based logic demonstration, not a live sensor interface.
- The HTML page simulates the circuit and does not operate physical hardware.
Learning Outcomes
By completing this project, students can understand:
- Binary inputs and outputs
- AND-gate operation and truth tables
- Boolean expression P = A · B
- The role of the 74HC08 IC
- How digital logic can be used in a simple automation decision
- The difference between a software simulation and a physical circuit
Technologies Used
- C++ – console-based logic implementation
- HTML, CSS and JavaScript – interactive browser simulator
- Tailwind CSS CDN – simulator styling
- 74HC08 – quad 2-input AND-gate IC represented in the circuit concept
Author / Project Details
- Project: Smart Irrigation System
- Subject: Digital Electronics and Logic Design (DELD)
- Level: First-year engineering project
Add your team members, institute name, department, guide name and academic year here before publishing, if required.
License
No license has been specified for this project yet. If you want others to reuse or modify the code, choose and add an appropriate open-source license (for example, MIT) before publishing.
