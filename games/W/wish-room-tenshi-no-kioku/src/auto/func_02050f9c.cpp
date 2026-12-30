#include "m2c.h"

struct Entry {
    f32 value;
    f32 key;
};

struct Curve {
    Entry *entries;
    s32 capacity;
    s32 count;
};

struct Track {
    f32 value;
    Curve curve;
    u16 length;
    u16 time;
};

struct Mixer {
    u8 pad_0000[0x1008];
    Track tracks[2];
    u8 pad_1030[0xEA];
    u8 locked;
};

extern "C" {
f32 func_02098e34(f32 *);
void func_02098d4c(f32 *, s32);

static inline void Insert(Mixer *self, int index, f32 value, f32 key) {
    int count;
    int low;
    int mid;
    int high;

    count = self->tracks[index].curve.count;
    if (count == self->tracks[index].curve.capacity) {
        return;
    }
    low = 0;
    if (count > 0) {
        high = count - 1;

        if (key >= self->tracks[(u32) index].curve.entries[high].key) {
            low = count;
        } else {
            while (low + 1 < high) {
                mid = (low + high) >> 1;

                if (!(key < self->tracks[index].curve.entries[mid].key)) {
                    low = mid;
                } else {
                    high = mid;
                }
            }
        }
    }
    if (low < count) {
        if (key > self->tracks[index].curve.entries[low].key) {
            low++;
        }
        for (int i = count - 1; i >= low; i--) {
            self->tracks[index].curve.entries[i + 1] = self->tracks[index].curve.entries[i];
        }
    }
    self->tracks[(u32) index].curve.entries[low].key   = key;
    self->tracks[(u32) index].curve.entries[low].value = value;
    self->tracks[index].curve.count++;
}

void func_02050f9c(Mixer *self, s16 index) {
    func_02098d4c(&self->tracks[index].value, 0x10000);
    self->tracks[index].time        = 0;
    self->tracks[index].length      = 30;
    self->tracks[index].curve.count = 0;
    Insert(self, index, func_02098e34(&self->tracks[index].value), 0.0f);
    Insert(self, index, 0.0f, 5.0f);
    Insert(self, index, 16.0f, 6.0f);
    Insert(self, index, 0.0f, 30.0f);
}
}
