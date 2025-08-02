#include "Song.h"

Song::Song() : title(""), artist(""), duration(0) {}
Song::Song(string t, string a, int d) : title(t), artist(a), duration(d) {}

void Song::display() const {
    cout << "\"" << title << "\" by " << artist << " [" << duration << " sec]" << endl;
}

void Song::display(bool showDuration) const {
    if (showDuration)
        display();
    else
        cout << "\"" << title << "\" by " << artist << endl;
}

bool Song::operator==(const Song& other) const {
    return title == other.title && artist == other.artist;
}

bool Song::operator>(const Song& other) const {
    return duration > other.duration;
}

ostream& operator<<(ostream& os, const Song& song) {
    os << "\"" << song.title << "\" by " << song.artist << " [" << song.duration << " sec]";
    return os;
}

int Song::getDuration() const { return duration; }
string Song::getTitle() const { return title; }
string Song::getArtist() const { return artist; }
