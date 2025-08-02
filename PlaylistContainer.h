#pragma once

template <typename T>
class PlaylistContainer {
private:
    T first, second;

public:
    PlaylistContainer(T f, T s) : first(f), second(s) {}

    T getLongest() const {
        return (first > second) ? first : second;
    }
};
