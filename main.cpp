#include "Graph.h"

int main() {
    Graph g;
    int choice;

    while (true) {
        cout << "\n--- Flight Route Optimization ---\n";
        cout << "1. Add Route\n";
        cout << "2. View Routes\n";
        cout<<"3. Find Shortest Route\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

    if(cin.fail()){
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input! Please enter a number.\n";
        continue;
    }

  if (choice == 1) {
    string from, to;
    int distance;

    cout << "From City: ";
    cin >> from;

    cout << "To City: ";
    cin >> to;

    cout << "Distance (km): ";
    cin >> distance;

    if(cin.fail()){
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid distance! Please enter a number.\n";
        continue;
    }

    g.addRoute(from, to, distance);
}
        else if (choice == 2) {
            g.displayRoutes();
        }
        else if(choice==3){
            string source, destination;
            cout<<"Enter source city: ";
            cin>>source;
            cout<<"Enter destination city: ";
            cin>>destination;

            g.shortestPath(source, destination);
        }
        else if (choice == 4) {
            break;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
