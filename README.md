# Airline Flight Company – C++ OOP Project

This project implements a simplified airline flight company system in C++, as part of an Object-Oriented Programming course.

The main focus of the project is **inheritance and polymorphism**, using different types of air crew members and planes, including cargo planes.

## ✈️ Main Concepts

- **Inheritance & Polymorphism**  
  - Base abstract concept of an air crew member.  
  - Two concrete types:
    - `Pilot`
    - `Host` (flight attendant) – with different roles (regular, senior, economist – via `enum`).
  - Each crew type reacts differently to:
    - Receiving a holiday gift
    - Getting a new uniform
    - Takeoff / flight time updates

- **Different behaviors per type**
  - Hosts print their own messages when:
    - Receiving holiday gifts  
    - Getting new uniforms  
    - Updating their total flight minutes
  - Pilots:
    - May be captains (extra 10% flight time added when they fly).  
    - Receive special simulator messages.  
    - Have a home address pointer that may or may not be set.  

- **Cargo Plane**
  - Dedicated `CargoPlane` with:
    - Serial number  
    - Model name (e.g. “Airbus 403”)  
    - Number of seats  
    - Maximum cargo weight (kg) and volume (m³)  
    - Current loaded weight and volume  
  - `load()` function checks if a new cargo load (weight + volume) fits within capacity.
  - On takeoff, cargo planes print a message like:  
    `"Need to add <minutes> to my log book"`.

- **Flight Company Management**
  - The `FlightCompany` class manages:
    - A collection of crew members (hosts and pilots).
    - Passenger planes and cargo planes.
    - Flights with destinations, flight numbers, duration (minutes), and distance.
  - The company:
    - Counts how many cargo planes exist.  
    - Sends holiday gifts to all crew members (each prints a different message).  
    - Updates uniforms for all crew members (different text for host vs pilot).  
    - Notifies all pilots that they must go to the simulator.  
    - Performs takeoff for a given flight number:
      - Checks that the flight is valid:
        - A plane is assigned.
        - Passenger flight: exactly one pilot, at most one senior host.
        - Cargo flight: at least one pilot.
      - Updates flight time for the plane and crew members.
      - Cargo planes print their log-book message on takeoff.

## 🧱 Project Structure (example)

```
hw_1.sln
hw_1.vcxproj
CAddress.h / CAddress.cpp
CDate.h / CDate.cpp
CHost.h / CHost.cpp
CPilot.h / CPilot.cpp
CPlane.h / CPlane.cpp
...
main.cpp
README.md
```

Each class has:
- Copy constructor and assignment operator (`operator=`) where needed.
- No default constructors (as required by the assignment).
- Destructors where dynamic memory is involved.

## 🧪 Sample Output

The provided `main.cpp` creates a flight company, crew members, planes and flights, and demonstrates:

- Adding crew members and planes (including error cases).
- Adding flights and assigning planes.
- Cargo plane loading and takeoff behavior.
- Holiday gift distribution for all air crew members.
- Uniform updates for all air crew members.
- Simulator notification to all pilots.
- Counting the number of cargo planes.
- Final print of the entire flight company status (crew, planes, flights).

> The full expected console output appears in the course assignment description.

## 🛠 How to Build & Run (Visual Studio 2022)

1. Open the `.sln` file in **Visual Studio 2022**.
2. Select configuration: `Debug | x64` (or `Win32` as configured).
3. Build the solution:  
   `Build → Build Solution` (Ctrl + Shift + B)
4. Run the program:  
   `Debug → Start Without Debugging` (Ctrl + F5)

The program will open a console window and print all the steps of the airline company scenario.
