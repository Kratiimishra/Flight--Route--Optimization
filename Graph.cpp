#include "Graph.h"

void Graph::addRoute(string from, string to, int distance) {
    adjList[from].push_back({to, distance});
    adjList[to].push_back({from, distance});
    cout << "Route added successfully!\n";
}

void Graph::displayRoutes() {
    if(adjList.empty()){
    cout << "No routes available.\n";
    return;
}
    for (auto &city : adjList) {
        cout << city.first << " -> ";
        for (auto &neighbor : city.second) {
            cout << "(" << neighbor.first << ", " << neighbor.second << " km) ";
        }
        cout << endl;
    }
}

void Graph::shortestPath(string source, string destination){
    if(adjList.empty()){
    cout << "No routes available in the system.\n";
    return;
}
    if(adjList.find(source) == adjList.end()){
    cout << "Source city does not exist.\n";
    return;
}

if(adjList.find(destination) == adjList.end()){
    cout << "Destination city does not exist.\n";
    return;
}
    unordered_map<string,int>distance;
    unordered_map<string,string>parent;
    unordered_map<string,int> stops;

    //Initialize ditances
    for(auto &city:adjList){
        distance[city.first]=INT_MAX;
        stops[city.first]= INT_MAX;
    }

    //Minheap (distance, city)
    priority_queue<
          pair<int,string>,
          vector<pair<int,string>>,
          greater<pair<int,string>>
    >pq;      
    distance[source]=0;
    stops[source]=0;
    pq.push({0,source});

    while(!pq.empty()){
        auto current=pq.top();
        pq.pop();

        int currentDist = current.first;
        string currentCity = current.second;

        for(auto &neighbor : adjList[currentCity]){
            string nextCity = neighbor.first;
            int weight =neighbor.second;

            int newDist = currentDist +weight;
            int newStops = stops[currentCity]+1;

          if (newDist < distance[nextCity] ||
               (newDist == distance[nextCity] && newStops < stops[nextCity]))
            {
                distance[nextCity] = newDist;
                stops[nextCity] = newStops;
                parent[nextCity] = currentCity;
                pq.push({distance[nextCity], nextCity});
            }
        }
    }
    if(distance[destination]==INT_MAX){
        cout<<"No path exits.\n";
        return;
    }

    cout << "\n---------------------------------\n";
    cout << "Shortest Distance : " << distance[destination] << " km\n";
    cout << "Total Stops       : " << stops[destination] << endl;
    cout << "Route             : ";
    

    //Reconstruct Path
    vector<string>path;
    string temp= destination;

    while(temp!= source){
        path.push_back(temp);
        temp=parent[temp];
    }
    path.push_back(source);
    
    for(int i=path.size()-1;i>=0;i--){
        cout<<path[i];
        if(i!=0) cout<<"->";
    }
    cout << "\n---------------------------------\n";
    cout<<endl;
}
