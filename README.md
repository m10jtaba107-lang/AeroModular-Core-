# AeroModular-Core-

Aerospace Control System Architecture (Modular C++ System)
Overview
This project is a lightweight, modular C++ system architecture designed to simulate core sub-systems of an aerospace vehicle. The primary goal of this project was to refactor a monolithic script into a clean, scalable, and multi-module system, implementing strict separation of concerns (SoC) and robust error handling.
System Architecture & Modules
The project is split into isolated operational modules, all managed through a centralized execution kernel (⁠main.cpp⁠):
1. ⁠main.cpp⁠ (The Core Kernel): Acts as the central router, managing control flow, user input selection, and safe transitions between sub-systems using a continuous loop (⁠while(true)⁠).
2. ⁠sensors_system.cpp⁠: Handles thermal telemetry monitoring and triggers boundary-condition responses for cooling system states.
3. ⁠landing_system.cpp⁠: Manages descent calculations, altitude matrix evaluations (⁠drop[5]⁠), and deployment triggers for landing phases.
4. ⁠data_system.cpp⁠: Processes data transmission thresholds and validates packet integrity.
5. ⁠self_destruction.cpp⁠: Implements critical safety protocols and emergency abort sequence handling.
Engineering Philosophy & Design Choices
 Separation of Concerns: By decoupling the control logic into independent ⁠.cpp⁠ files, the system mimics real-world enterprise embedded architecture—where the Control Logic (Software) remains entirely independent of the physical Hardware/Sensors Layers.
 Robust Input Validation: To prevent runtime crashes and infinite loops caused by unexpected user input (e.g., entering strings instead of integers), the system implements strict ⁠std::cin⁠ validation using ⁠std::cin.clear()⁠ and ⁠std::cin.ignore()⁠.
 Pure Logic Design: The internal logic is structured so that a hardware engineer could easily map these software states directly to physical microcontrollers, sensors, and actuators (e.g., replacing ⁠std::cin⁠ with hardware ADC readings).
Why This Structure?
Rather than writing a monolithic script, modularizing the code allows for high scalability, easier debugging, and future expansions. This reflects how complex multi-system software is structured in aerospace and robotics engineering.
Built with passion and pure architectural intuition.
