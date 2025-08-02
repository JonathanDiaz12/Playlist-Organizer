#include "Playlist.h"

Playlist::Playlist(string n) : name(n) {}

void Playlist::addSong(const Song& song) {
    songs.push_back(song);
}

Playlist operator+(const Playlist& p1, const Playlist& p2) {
    Playlist merged(p1.name + " + " + p2.name);
    for (const Song& song : p1.songs)
        merged.addSong(song);

    for (const Song& song : p2.songs) {
        bool exists = false;
        for (const Song& s : merged.songs) {
            if (s == song) {
                exists = true;
                break;
            }
        }
        if (!exists)
            merged.addSong(song);
    }

    return merged;
}

ostream& operator<<(ostream& os, const Playlist& p) {
    os << "Playlist: " << p.name << endl;
    for (const Song& song : p.songs)
        os << song << endl;
    return os;
}
