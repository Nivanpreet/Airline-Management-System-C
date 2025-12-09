#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Flight;

#define MAX_FLIGHT_NUMBER_LENGTH 20
#define MAX_AIRLINE_NAME_LENGTH 100
#define MAX_AIRPORT_NAME_LENGTH 100
#define MAX_DATETIME_LENGTH 20
#define MAX_FLIGHT_STATUS_LENGTH 20
#define MAX_AIRCRAFT_TYPE_LENGTH 50
// necessary data structures
struct Flight
{
    // Flight details
    char flightNumber[MAX_FLIGHT_NUMBER_LENGTH];
    char airlineName[MAX_AIRLINE_NAME_LENGTH];
    char departureAirport[MAX_AIRPORT_NAME_LENGTH];
    char destinationAirport[MAX_AIRPORT_NAME_LENGTH];
    char departureDateTime[MAX_DATETIME_LENGTH];
    char arrivalDateTime[MAX_DATETIME_LENGTH];
    int seatCapacity;
    double ticketPrice;
};

struct Booking
{
    // Booking details 
    char passengerName[MAX_AIRLINE_NAME_LENGTH];
    int age;
    char contactNumber[20];
    char departureCity[100];
    char destinationCity[100];
    char dayOfTravel[20];
    char flightNumber[MAX_FLIGHT_NUMBER_LENGTH];
};

// Global variables 
struct Flight flightDatabase[100];
int numFlights = 0;
int choice;

struct Booking bookingDatabase[100];
int numBookings = 0;

// Functions
// Forward declarations to avoid implicit declaration warnings
void saveDataToFile(void);
/// @brief 
/// @param  
void loadDataFromFile(void);
int isAdminPasswordCorrect()
{
    char password[100];
    printf("Enter password to gain access: ");
    scanf("%s", password);
    getchar(); 

    return strcmp(password, "jass") == 0;
}

// Function to add a new flight
void addNewFlight()
{
    
    struct Flight newFlight;
    printf("Enter flight number: ");
    fgets(newFlight.flightNumber, sizeof(newFlight.flightNumber), stdin);
    newFlight.flightNumber[strcspn(newFlight.flightNumber, "\n")] = '\0';
    printf("Enter flight name: ");
    fgets(newFlight.airlineName, sizeof(newFlight.airlineName), stdin);
    newFlight.airlineName[strcspn(newFlight.airlineName, "\n")] = '\0';
    printf("Enter Departure airport: ");
    fgets(newFlight.departureAirport, sizeof(newFlight.departureAirport), stdin);
    newFlight.departureAirport[strcspn(newFlight.departureAirport, "\n")] = '\0';

    printf("Enter Destination airport: ");
    fgets(newFlight.destinationAirport, sizeof(newFlight.destinationAirport), stdin);
    newFlight.destinationAirport[strcspn(newFlight.destinationAirport, "\n")] = '\0';
    printf("Enter Departure Date and time: ");
    fgets(newFlight.departureDateTime, sizeof(newFlight.departureDateTime), stdin);
    newFlight.departureDateTime[strcspn(newFlight.departureDateTime, "\n")] = '\0';
    printf("Enter Arrival Date and time: ");
    fgets(newFlight.arrivalDateTime, sizeof(newFlight.arrivalDateTime), stdin);
    newFlight.arrivalDateTime[strcspn(newFlight.arrivalDateTime, "\n")] = '\0';
    
    
    char buffer[100];
    printf("Enter seat capacity: ");
    scanf("%d", &newFlight.seatCapacity);
    fgets(buffer, sizeof(buffer), stdin); 
    printf("Enter ticket price: ");
    scanf("%lf", &newFlight.ticketPrice);
    fgets(buffer, sizeof(buffer), stdin); 
    

    flightDatabase[numFlights] = newFlight;
    numFlights++;
    printf("New flight added successfully.\n");

    saveDataToFile();
}

// Function to view flight details
void viewFlightDetails()
{
  
    printf("Flight Details:\n");
    printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8s %-10.2s \n",
           "Flight No.", "Airline Name", "Departure Airport", "Destination Airport",
           "Departure Date", "Arrival Date", "Seats", "Price");
    for (int i = 0; i < numFlights; i++)
    {
        printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8d %-10.2lf \n",
               flightDatabase[i].flightNumber, flightDatabase[i].airlineName,
               flightDatabase[i].departureAirport, flightDatabase[i].destinationAirport,
               flightDatabase[i].departureDateTime, flightDatabase[i].arrivalDateTime,
               flightDatabase[i].seatCapacity, flightDatabase[i].ticketPrice);
    }
}

// Function to view booking details

void viewBookingDetails()
{
   
    printf("Booking Details:\n");
    printf("%-20s %-2s\n",
           "Passenger Name", "Flight No.");
    for (int i = 0; i < numBookings; i++)
    {
        printf("%-20s %-2s\n",
               bookingDatabase[i].passengerName, bookingDatabase[i].flightNumber);
    }
}

// Function to book a flight
void bookFlight()
{
    
    if (numFlights == 0)
    {
        printf("No flights available for booking.\n");
        return;
    }

    
    printf("Enter passenger name: ");
    char passengerName[MAX_AIRLINE_NAME_LENGTH];
    fgets(passengerName, sizeof(passengerName), stdin);
    passengerName[strcspn(passengerName, "\n")] = '\0';

    // Displaying available flights for booking
    printf("Available Flights:\n");
    printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8d %-10.2lf\n",
           "Flight No.", "Airline Name", "Departure Airport", "Destination Airport",
           "Departure Date", "Arrival Date", "Seats", "Price");
    for (int i = 0; i < numFlights; i++)
    {
        printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8d %-10.2lf\n",
               flightDatabase[i].flightNumber, flightDatabase[i].airlineName,
               flightDatabase[i].departureAirport, flightDatabase[i].destinationAirport,
               flightDatabase[i].departureDateTime, flightDatabase[i].arrivalDateTime,
               flightDatabase[i].seatCapacity, flightDatabase[i].ticketPrice);
    }

    
    char selectedFlight[MAX_FLIGHT_NUMBER_LENGTH];
    printf("Enter the flight number you want to book: ");
    fgets(selectedFlight, sizeof(selectedFlight), stdin);
    selectedFlight[strcspn(selectedFlight, "\n")] = '\0';


    int foundFlight = 0;
    for (int i = 0; i < numFlights; i++)
    {
        if (strcmp(flightDatabase[i].flightNumber, selectedFlight) == 0)
        {
            foundFlight = 1;
            break;
        }
    }

    if (!foundFlight)
    {
        printf("Invalid flight number. Booking failed.\n");
        return;
    }

    // Adding the booking to the bookingDatabase
    struct Booking newBooking;
    strcpy(newBooking.passengerName, passengerName);
    strcpy(newBooking.flightNumber, selectedFlight);
    bookingDatabase[numBookings] = newBooking;
    numBookings++;

    printf("Booking successful.\n");

    
    saveDataToFile();
}

// Function to cancel a flight booking

void cancelFlight()
{
    
    if (numBookings == 0)
    {
        printf("No bookings available to cancel.\n");
        return;
    }

    printf("Enter passenger name: ");
    char passengerName[MAX_AIRLINE_NAME_LENGTH];
    fgets(passengerName, sizeof(passengerName), stdin);
    passengerName[strcspn(passengerName, "\n")] = '\0';
    printf("Enter Flight Number: ");
    char flightNumber[MAX_FLIGHT_NUMBER_LENGTH];
    fgets(flightNumber, sizeof(flightNumber), stdin);
    flightNumber[strcspn(flightNumber, "\n")] = '\0';

   
    int foundBooking = 0;
    for (int i = 0; i < numBookings; i++)
    {
        if (strcmp(bookingDatabase[i].passengerName, passengerName) == 0 && strcmp(bookingDatabase[i].flightNumber, flightNumber) == 0)
        {
            foundBooking = 1;
            
            for (int j = i; j < numBookings - 1; j++)
            {
                bookingDatabase[j] = bookingDatabase[j + 1];
            }
            numBookings--;
            break;
        }
    }

    if (!foundBooking)
    {
        printf("Booking not found. Cancellation failed.\n");
        return;
    }

    printf("Booking canceled successfully.\n");

    saveDataToFile();
}

// Function to view available flights
void viewAvailableFlights()
{
    
    if (numFlights == 0)
    {
        printf("No flights available for booking.\n");
        return;
    }

    printf("Available Flights:\n");
    printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8s %-10s %-15s %-20s\n",
           "Flight No.", "Airline Name", "Departure Airport", "Destination Airport",
           "Departure Date", "Arrival Date", "Seats", "Price", "Status", "Aircraft Type");
    for (int i = 0; i < numFlights; i++)
    {
        printf("%-12s %-20s %-20s %-20s %-20s %-20s %-8d %-10.2lf \n",
               flightDatabase[i].flightNumber, flightDatabase[i].airlineName,
               flightDatabase[i].departureAirport, flightDatabase[i].destinationAirport,
               flightDatabase[i].departureDateTime, flightDatabase[i].arrivalDateTime,
               flightDatabase[i].seatCapacity, flightDatabase[i].ticketPrice);
    }
}

void saveDataToFile()
{
    FILE *file = fopen("flight_booking_data.txt", "w");
    if (file == NULL)
    {
        printf("Error opening file for writing.\n");
        return;
    }

    
    fprintf(file, "%d\n", numFlights);
    for (int i = 0; i < numFlights; i++)
    {
        fprintf(file, "%s\n", flightDatabase[i].flightNumber);
        fprintf(file, "%s\n", flightDatabase[i].airlineName);
        fprintf(file, "%s\n", flightDatabase[i].departureAirport);
        fprintf(file, "%s\n", flightDatabase[i].destinationAirport);
        fprintf(file, "%s\n", flightDatabase[i].departureDateTime);
        fprintf(file, "%s\n", flightDatabase[i].arrivalDateTime);
        fprintf(file, "%d\n", flightDatabase[i].seatCapacity);
        fprintf(file, "%.2lf\n", flightDatabase[i].ticketPrice);
    }

    
    fprintf(file, "%d\n", numBookings);
    for (int i = 0; i < numBookings; i++)
    {
        fprintf(file, "%s\n", bookingDatabase[i].passengerName);
        fprintf(file, "%s\n", bookingDatabase[i].flightNumber);
    }

    fclose(file); 
    printf("Data saved to file successfully.\n");
}

// Function to load flight and booking data from a file
void loadDataFromFile()
{
    FILE *file = fopen("flight_booking_data.txt", "r");
    if (file == NULL)
    {
        printf("No saved data found.\n");
        return;
    }

    // Read flight data from the file
    fscanf(file, "%d", &numFlights);
    for (int i = 0; i < numFlights; i++)
    {
        fscanf(file, "%s", flightDatabase[i].flightNumber);
        fscanf(file, "%s", flightDatabase[i].airlineName);
        fscanf(file, "%s", flightDatabase[i].departureAirport);
        fscanf(file, "%s", flightDatabase[i].destinationAirport);
        fscanf(file, "%s", flightDatabase[i].departureDateTime);
        fscanf(file, "%s", flightDatabase[i].arrivalDateTime);
        fscanf(file, "%d", &flightDatabase[i].seatCapacity);
        fscanf(file, "%lf", &flightDatabase[i].ticketPrice);
    }

   
    fscanf(file, "%d", &numBookings);
    for (int i = 0; i < numBookings; i++)
    {
        fscanf(file, "%s", bookingDatabase[i].passengerName);
        fscanf(file, "%s", bookingDatabase[i].flightNumber);
    }

    fclose(file);
    printf("Data loaded from file successfully.\n");
}

// Main function
int main()
{
    int choice;
    int passengerChoice;

    printf("\t\t----- AIRLINE MANAGEMENT SYSTEM -----\n\n");

    loadDataFromFile();
    while (1)
    {
        printf("\n1. Administrator\n2. Passenger\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice)
        {
        case 1:
            if (isAdminPasswordCorrect())
            {
                int adminChoice;
                printf("\t --Administrator Menu:--\n");
                printf("1. Add a new flight\n2. View flight details\n3. Booking details\n4. Exit\n");
                printf("Enter your choice: ");
                scanf("%d", &adminChoice);
                getchar(); 

                switch (adminChoice)
                {
                case 1:
                    addNewFlight();
                    break;
                case 2:
                    viewFlightDetails();
                    break;
                case 3:
                    viewBookingDetails();
                    break;
                case 4:
                    printf("Exiting Administrator Menu......\n");
                    break;
                default:
                    printf("Invalid choice. Please try again.....\n");
                    break;
                }
            }
            else
            {
                printf("Wrong password. Access denied.\n");
            }
            break;
        case 2:

            printf("---Passenger Menu:---\n");
            printf("1. Book a flight\n2. Cancel a flight\n3. View available flights\n4. Exit\n");
            printf("Enter your choice: ");
            scanf("%d", &passengerChoice);
            getchar(); 

            switch (passengerChoice)
            {
            case 1:
                bookFlight();
                break;
            case 2:
                cancelFlight();
                break;
            case 3:
                viewAvailableFlights();
                break;
            case 4:
                printf("Exiting Passenger Menu\n");
                break;
            default:
                printf("Invalid choice. Please try again\n");
                break;
            }
            break;
        case 3:
            printf("Exiting Airline Management System\n");
            saveDataToFile();
            return 0;
        default:
            printf("Invalid choice. Please try again\n");
            break;
        }
    }

    return 0;
}
