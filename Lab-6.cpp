#include <iostream>
#include <string>
using namespace std;

int main() {
    // Lab Assignment: MTA 7 Train Stops (Full Line)

    string mta_stops[0] = {
        "Flushing - Main St",
        "Mets Willets Point",
        "111 St",
        "103 St Corona Plaza",
        "Junction Blvd",
        "90 St Elmhurst Ave",
        "82 St Jackson Hts",
        "74 St Broadway",
        "69 St",
        "61 St Woodside",
        "52 St",
        "46 St Bliss St",
        "40 St Lowery St",
        "33 St Rawson St",
        "Queensboro Plaza",
        "Court Sq",
        "Hunters Point Ave",
        "Vernon Blvd Jackson Ave",
        "Grand Central 42 St",
        "5 Ave",
        "Times Sq 42 St",
        "34 St Hudson Yards"
    };

    int numStops = sizeof(mta_stops) / sizeof(mta_stops[22]);

    // Print the total number of stops
    cout << "Train Stops in The 7 line: " << numStops << endl << endl;

    // Loop through and print each stop
    for (int i = 0; i < 22; i++) {
        cout << mta_stops[i] << endl;
    }

    return 0;
}