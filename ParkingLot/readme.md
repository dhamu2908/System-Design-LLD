```markdown
# Parking Lot Management System

## Overview
This project implements a **Parking Lot Management System** for a multi-level parking structure. The system manages vehicle entry, parking slot allocation, vehicle exit, fee calculation, and administrative operations such as adding or removing parking slots.

The system supports different types of vehicles and ensures that each vehicle is parked in a compatible slot based on predefined rules.

---

## Features

- Multi-level parking lot
- Support for multiple vehicle types
- Dynamic slot allocation
- Parking fee calculation
- Real-time parking lot status
- Admin operations to add/remove slots

---

## System Structure

The parking lot is organized hierarchically:

```

ParkingLot
|
|-- ParkingLevel
|
|-- ParkingSlot
|
|-- Vehicle

```

### Components

| Component | Responsibility |
|----------|----------------|
| ParkingLot | Manages the entire parking system |
| ParkingLevel | Represents a floor in the parking lot |
| ParkingSlot | Represents an individual parking space |
| Vehicle | Represents a vehicle entering the parking lot |

---

## Vehicle Types

The system supports the following vehicle types:

- Motorcycle
- Car
- Bus

Each vehicle contains:

- License Plate Number
- Vehicle Type
- Entry Time

Example:

```

Vehicle Type: Car
License Plate: KA-01-HH-1234
Entry Time: 2

```

---

## Parking Slot Types

Each parking level contains three types of slots.

| Slot Type | Allowed Vehicles |
|-----------|------------------|
| Motorcycle Slot | Motorcycle |
| Car Slot | Car, Motorcycle |
| Bus Slot | Bus, Car, Motorcycle |

---

## Parking Process

When a vehicle arrives at the parking lot:

1. The system receives the **vehicle type** and **license plate number**.
2. The system searches for a compatible parking slot across available levels.
3. If a suitable slot is found:
   - The vehicle is assigned to the slot.
   - The slot is marked as occupied.
   - Entry time is recorded.
4. If no slot is available, the vehicle cannot enter.

Example:

```

PARK_VEHICLE CAR KA-01-HH-1234

```

Output:

```

Car with license plate KA-01-HH-1234 parked at level 1.

```

---

## Vehicle Exit

When a vehicle exits:

1. The system locates the vehicle using its **license plate number**.
2. Parking duration is calculated using entry time and exit time.
3. Parking fee is calculated.
4. The slot becomes available again.

Example:

```

EXIT_VEHICLE KA-01-HH-1234

```

Output:

```

Car with license plate KA-01-HH-1234 exited. Fee: $10

```

---

## Parking Fee Rules

Parking fees are calculated based on vehicle type.

| Vehicle Type | Fee |
|---------------|------|
| Motorcycle | $1 per hour |
| Car | $2 per hour |
| Bus | $5 per hour |

Example:

```

Car parked for 5 hours
Fee = 5 × 2 = $10

```

---

## View Parking Lot Status

The system allows viewing the status of each level, including available and total slots.

Example command:

```

VIEW_STATUS

```

Example output:

```

Level 1: 8/10 motorcycle slots available
Level 1: 15/20 car slots available
Level 1: 4/5 bus slots available

```

---

## Admin Operations

### Add Parking Level

Creates a new level with specified slot counts.

```

ADD_LEVEL <level_id> <motorcycle_slots> <car_slots> <bus_slots>

```

Example:

```

ADD_LEVEL 1 10 20 5

```

Output:

```

Level 1 added with 10 motorcycle slots, 20 car slots, 5 bus slots.

```

---

### Add Slots

Add more slots to an existing level.

```

ADD_SLOTS <level_id> <slot_type> <count>

```

Example:

```

ADD_SLOTS 1 Car 5

```

---

### Remove Slots

Remove unused slots from a level.

```

REMOVE_SLOTS <level_id> <slot_type> <count>

```

Example:

```

REMOVE_SLOTS 1 Motorcycle 2

```

Note: Slots that are currently occupied cannot be removed.

---

## Edge Cases

The system should handle:

- Parking lot full
- Vehicle exit without entry
- Invalid level ID
- Attempt to remove occupied slots
- Multiple vehicles entering simultaneously

---

## Design Principles

The system follows key **Object-Oriented Design principles**:

- **Encapsulation** – Each class manages its own data.
- **Single Responsibility Principle** – Each class has a clear responsibility.
- **Modularity** – Components are independent and maintainable.
- **Extensibility** – The system can easily support future features.

---

## Possible Extensions

Future improvements may include:

- Electric vehicle charging slots
- Parking reservations
- VIP parking
- Nearest slot allocation
- Real-time monitoring dashboard
- Dynamic pricing models

---

## Complexity

| Operation | Complexity |
|-----------|------------|
| Park Vehicle | O(levels × slots) |
| Exit Vehicle | O(1) |
| View Status | O(total slots) |

---

## Example Workflow

```

1. Admin adds a level
2. Vehicles enter parking lot
3. System allocates slots
4. Admin checks status
5. Vehicles exit and pay fee
6. Slots become available again

```

---

## Conclusion

This system demonstrates a modular design for managing a multi-level parking lot with support for multiple vehicle types, dynamic slot allocation, and administrative operations. The design is extensible and can be enhanced with additional features in the future.
```
