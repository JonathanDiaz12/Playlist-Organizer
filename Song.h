#pragma once
#include <iostream>
#include <string>
using namespace std;

class Song {
private:
    string title;
    string artist;
    int duration;

public:
    Song();
    Song(string t, string a, int d);

    void display() const;
    void display(bool showDuration) const;

    bool operator==(const Song& other) const;
    bool operator>(const Song& other) const;

    friend ostream& operator<<(ostream& os, const Song& song);

    int getDuration() const;
    string getTitle() const;
    string getArtist() const;
};
