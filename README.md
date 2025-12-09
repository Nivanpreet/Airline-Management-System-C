
## **German Version **


# Airline Management System

## Überblick
Das Airline Management System ist eine konsolenbasierte Anwendung, entwickelt in **C** mit **MySQL-Integration** (simuliert über strukturierte Daten). Dieses Projekt entstand im Rahmen meines Lernprozesses in Programmierung und Datenbankverwaltung. Es ermöglicht Administratoren, Flüge zu verwalten, und Passagieren, Flüge effizient zu buchen oder zu stornieren.

---

## Funktionen

### Administrator
- Hinzufügen neuer Flüge mit Details wie Flugnummer, Fluggesellschaft, Abflug-/Ankunftsflughafen, Datum und Uhrzeit, Sitzplatzkapazität und Ticketpreis.
- Anzeigen aller Flugdaten in einer strukturierten Tabelle.
- Überwachung von Passagierbuchungen.
- Administrativer Zugang durch Passwort geschützt.

### Passagier
- Anzeige aller verfügbaren Flüge.
- Flugbuchung durch Eingabe des Passagiernamen und Auswahl eines Fluges.
- Stornierung einer Buchung.
- Bestätigungsmeldungen nach Buchung oder Stornierung.

### Datenspeicherung
- Flugdaten und Buchungen werden in einer Textdatei (`flight_booking_data.txt`) gespeichert, um die Daten zwischen den Sitzungen zu sichern.
- Daten werden beim Programmstart geladen, um den Betrieb fortzusetzen.

---

## Verwendete Technologien
- **Programmiersprache:** C
- **Datenhandling:** Datei-I/O (Textdateien für Persistenz)
- **Datenbanksimulation:** Arrays und Strukturen in C
- **Entwicklungstools:** VS Code / GCC Compiler
- **Erlernte Konzepte:** Structs, Datei-I/O, Funktionen, String-Verarbeitung, Benutzer-Authentifizierung, Grundlegendes Datenbankhandling

---

## Ausführung
1. Repository klonen.
2. Projekt in einer C-IDE öffnen oder im Terminal kompilieren:
   ```bash
   gcc airline_management.c -o airline_management
   ./airline_management



## **ENGLISH Version **

# Airline Management System

## Overview
The Airline Management System is a console-based application developed in **C** with **MySQL integration** (simulated via structured data). This project was created as part of my learning journey in programming and database management. It allows administrators to manage flights and passengers to book or cancel flights efficiently.

---

## Features

### Administrator
- Add new flights with details such as flight number, airline name, departure/arrival airports, date and time, seat capacity, and ticket price.
- View all flight details in a structured table.
- Monitor passenger bookings.
- Admin access is protected with a password.

### Passenger
- View all available flights.
- Book a flight by entering the passenger name and selecting a flight.
- Cancel a booking.
- Provides confirmation messages after booking or cancellation.

### Data Persistence
- Flight and booking data are saved to a text file (`flight_booking_data.txt`) to ensure data persistence across sessions.
- Data can be loaded at program startup to continue operations.

---

## Technologies Used
- **Programming Language:** C
- **Data Handling:** File I/O (Text files for persistence)
- **Database Simulation:** Arrays and structures in C
- **Development Tools:** VS Code / GCC compiler
- **Concepts Learned:** Structs, File I/O, Functions, String handling, User authentication, Basic database handling

---

## How to Run
1. Clone the repository.
2. Open the project in a C IDE or compile using a terminal:
   ```bash
   gcc airline_management.c -o airline_management
   ./airline_management
