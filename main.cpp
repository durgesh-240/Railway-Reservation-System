#include <limits>
#include "Include/railwaySystem.h"
#include "Include/exception.h"

using namespace std;

int main()
{
    RailwaySystem railway;

    int choice;

    do
    {
        cout << "\n";
        cout << "====================================\n";
        cout << "    RAILWAY RESERVATION SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Book Ticket\n";
        cout << "2. Cancel Ticket\n";
        cout << "3. Search Passenger\n";
        cout << "4. Display Reservations\n";
        cout << "5. Display Waiting List\n";
        cout << "6. Undo Cancellation\n";
        cout << "7. Train Information\n";
        cout << "8. Statistics\n";
        cout << "0. Exit\n";

        try
        {
            cout << "\nEnter choice: ";

            if(!(cin >> choice))
            {
                cin.clear();

                cin.ignore(
                    numeric_limits<streamsize>::max(),
                    '\n');

                throw InvalidInputException();
            }

            if(choice < 0 || choice > 8)
            {
                throw InvalidInputException();
            }

            int id;

            switch(choice)
            {
                case 1:
                    railway.bookTicket();
                    break;

                case 2:
                    cout << "Passenger ID: ";

                    if(!(cin >> id))
                    {
                        cin.clear();

                        cin.ignore(
                            numeric_limits<streamsize>::max(),
                            '\n');

                        throw InvalidInputException();
                    }

                    railway.cancelTicket(id);
                    break;

                case 3:
                    cout << "Passenger ID: ";

                    if(!(cin >> id))
                    {
                        cin.clear();

                        cin.ignore(
                            numeric_limits<streamsize>::max(),
                            '\n');

                        throw InvalidInputException();
                    }

                    railway.searchPassenger(id);
                    break;

                case 4:
                    railway.displayReservations();
                    break;

                case 5:
                    railway.displayWaitingList();
                    break;

                case 6:
                    railway.undoCancellation();
                    break;

                case 7:
                    railway.displayTrainInfo();
                    break;

                case 8:
                    railway.displayStatistics();
                    break;

                case 0:
                    cout << "\nThank you.\n";
                    break;
            }
        }
        catch(exception& e)
        {
            cout
                << "\nError: "
                << e.what()
                << endl;
        }

    }
    while(choice != 0);

    return 0;
}