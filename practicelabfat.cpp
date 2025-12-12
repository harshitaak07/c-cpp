#include<iostream>
using namespace std;
class Song
{
    string songName;
    string artistName;
    int length;
    static int numOfSongs;
    static int totalLength;
    Song(string name, string artist, int length)
    {
        songName = name;
        artistName = artist;
        length = length;
        numOfSongs++;
        totalLength += length;
    }
    void displaydetails()
    {
        cout<<"The song's name: "<<songName<<endl;
        cout<<"The artist's name: "<<artistName<<endl;
        cout<<"The song length "<<length<<" seconds"<<endl;
    }
    static double avglength()
    {
        if(numOfSongs == 0)
        {
            return 0.0;
        }
        return totalLength / numOfSongs;
    }
};
int main()
{
    int num;
    string name, artist;
    int length;
    cout << "Enter the number of songs: ";
    cin >> num;
    for (int i = 1; i <= num; ++i) {
        cout << "\nEnter details for Song " << i << endl;
        cout << "Enter the song name: ";
        getline(cin, name);
        cout << "Enter the artist name: ";
        getline(cin, artist);
        cout << "Enter the song length in seconds: ";
        cin >> length;
        Song song(name, artist, length);
        song.displaydetails();
    }
    cout << "\nAverage length of all songs: " << song.avgLength() << " seconds" << endl;
    return 0;
}








