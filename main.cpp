#include <iostream>
#include <vector>
#include "Song.h"
#include "Playlist.h"
#include "Utilities.h"
#include "PlaylistContainer.h"
using namespace std;

int main() {
    cout << "🎵 Welcome to RecMix Playlist Manager 🎵\n";

    // Step 1: Input Songs
    int numSongs;
    cout << "\nHow many songs would you like to enter? ";
    cin >> numSongs;
    cin.ignore();

    vector<Song> allSongs;
    for (int i = 0; i < numSongs; ++i) {
        string title, artist;
        int duration;

        cout << "\nEnter details for Song #" << (i + 1) << ":\n";
        cout << "Title: ";
        getline(cin, title);
        cout << "Artist: ";
        getline(cin, artist);
        cout << "Duration (in seconds): ";
        cin >> duration;
        cin.ignore();

        allSongs.push_back(Song(title, artist, duration));
    }

    // Step 2: Create Playlists
    int numPlaylists;
    cout << "\n🎧 How many playlists do you want to create? ";
    cin >> numPlaylists;
    cin.ignore();

    vector<Playlist> playlists;
    for (int i = 0; i < numPlaylists; ++i) {
        string pname;
        cout << "Enter name for Playlist #" << (i + 1) << ": ";
        getline(cin, pname);
        playlists.push_back(Playlist(pname));
    }

    // Step 3: Assign Songs to Playlists
    for (size_t i = 0; i < allSongs.size(); ++i) {
        cout << "\nWhich playlist should \"" << allSongs[i].getTitle() << "\" go into?\n";
        for (int j = 0; j < numPlaylists; ++j) {
            cout << (j + 1) << ". " << playlists[j];
        }

        int choice;
        cout << "Choice (1-" << numPlaylists << "): ";
        cin >> choice;
        cin.ignore();

        if (choice >= 1 && choice <= numPlaylists) {
            playlists[choice - 1].addSong(allSongs[i]);
        } else {
            cout << "❌ Invalid choice. Skipping this song.\n";
        }
    }

    // Step 4: Display All Playlists
    cout << "\n📂 All Playlists:\n";
    for (const Playlist& p : playlists) {
        cout << p << endl;
    }

    // Step 5: Merge first two playlists if possible
    if (playlists.size() >= 2) {
        Playlist merged = playlists[0] + playlists[1];
        cout << "\n🔀 Merged Playlist:\n" << merged << endl;
    }

    // Step 6: getMax demonstration
    if (allSongs.size() >= 2) {
        Song maxSong = getMax(allSongs[0], allSongs[1]);
        cout << "🎶 Longer song between first two: " << maxSong << endl;
    }

    // Step 7: Shuffle demonstration
    if (allSongs.size() >= 2) {
        shufflePair(allSongs[0], allSongs[1]);
        cout << "\n🎲 After shuffle:\n";
        cout << "Song 1: " << allSongs[0] << endl;
        cout << "Song 2: " << allSongs[1] << endl;
    }

    // Step 8: PlaylistContainer with user-defined play counts
    int play1, play2;
    cout << "\n📊 Enter two play counts:\n";
    cout << "Play count 1: ";
    cin >> play1;
    cout << "Play count 2: ";
    cin >> play2;

    PlaylistContainer<int> plays(play1, play2);
    cout << "Container 1 – Max Play Count: " << plays.getLongest() << endl;

    // Step 9: PlaylistContainer with two songs
    if (allSongs.size() >= 2) {
        PlaylistContainer<Song> songContainer(allSongs[0], allSongs[1]);
        cout << "🎧 Container 2 – Longer Song: " << songContainer.getLongest() << endl;
    }

    return 0;
}
