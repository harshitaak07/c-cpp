#include <iostream>
#include <string>

class Song {
private:
    std::string songName;
    std::string artistName;
    int songLength;

    static int numOfSongs;
    static int totalLength;

public:
    Song(const std::string& name, const std::string& artist, int length) {
        songName = name;
        artistName = artist;
        songLength = length;
        numOfSongs++;
        totalLength += length;
    }

    void displayDetails() {
        std::cout << "Song: " << songName << std::endl;
        std::cout << "Artist: " << artistName << std::endl;
        std::cout << "Length: " << songLength << " seconds" << std::endl;
    }

    static double averageLength() {
        if (numOfSongs == 0) {
            return 0.0;
        }
        return static_cast<double>(totalLength) / numOfSongs;
    }
};

int Song::numOfSongs = 0;
int Song::totalLength = 0;

int main() {
    int num;
    std::string name, artist;
    int length;

    std::cout << "Enter the number of songs: ";
    std::cin >> num;

    for (int i = 1; i <= num; ++i) {
        std::cout << "\nEnter details for Song " << i << std::endl;

        std::cout << "Enter the song name: ";
        std::getline(std::cin, name);

        std::cout << "Enter the artist name: ";
        std::getline(std::cin, artist);

        std::cout << "Enter the song length in seconds: ";
        std::cin >> length;

        Song song(name, artist, length);
        song.displayDetails();
    }

    std::cout << "\nAverage length of all songs: " << Song::averageLength() << " seconds" << std::endl;

    return 0;
}

