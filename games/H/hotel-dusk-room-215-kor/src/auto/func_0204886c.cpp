#include "m2c.h"

extern "C" {

struct Item {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    Item &operator=(const Item &other) {
        x = other.x;
        y = other.y;
        w = other.w;
        z = other.z;
        return *this;
    }
};

struct Entry {
    Item value;
    f32 key;
};

struct List {
    Entry *entries;
    s32 capacity;
    s32 count;
};

void func_0204886c(List *self, const Item &value, f32 key) {
    s32 mid;
    s32 high;
    s32 low;
    s32 count;
    Entry *entries;

    count = self->count;
    if (count == self->capacity) {
        return;
    }
    low = 0;
    if (count > 0) {
        entries = self->entries;
        high    = count - 1;

        if (key >= entries[high].key) {
            low = count;
        } else {
            while (low + 1 < high) {
                mid = (low + high) >> 1;

                if (!(key < entries[mid].key)) {
                    low = mid;
                } else {
                    high = mid;
                }
            }
        }
    }
    if (low < count) {
        if (key > self->entries[low].key) {
            low++;
        }
        for (s32 i = count - 1; i >= low; i--) {
            self->entries[(u32) (i + 1)] = self->entries[i];
        }
    }
    self->entries[low].key   = key;
    self->entries[low].value = value;
    self->count++;
}
}
