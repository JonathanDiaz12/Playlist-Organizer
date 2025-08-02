#pragma once
#include "Song.h"
#include <vector>
#include <string>
using namespace std;

class Playlist {
private:
    vector<Song> songs;
    string name;

public:
    Playlist(string n);
    void addSong(const Song& song);
    friend Playlist operator+(const Playlist& p1, const Playlist& p2);
    friend ostream& operator<<(ostream& os, const Playlist& p);
};
