# Bus Reservation System

## Problem Statement
This program is a simple bus reservation system written in C. It allows users to create, view, update, and delete reservations. The data is saved in a file so it stays even after the program closes.

## Design and Architecture
The program is split into multiple files.  
- `main.c` handles the menu and user input  
- `reservation.c` handles all reservation logic  

A struct called `Reservation` stores:
- Seat number
- Name
- Phone number
- Trip

The program uses file handling (`reservations.txt`) to store data and perform CRUD operations.

## Pros and Cons

### Pros:
- Easy to use
- Supports full CRUD (create, read, update, delete)
- Data is saved in a file
- Code is organized into multiple files

### Cons:
- No graphical interface
- No support for multiple users at once
- Basic input validation

### Future Improvements:
- Add a GUI
- Add multi-user support
- Improve validation and error handling
## Demo Video
https://mediaspace.umn.edu/media/t/1_xnnblvp6



