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
f32 func_02098e2c(f32 *);
void func_02098d44(f32 *, s32);

static inline void Insert(Mixer *self, int index, f32 value, f32 key) {
    int count;
    int low;
    int mid;
    int high;

    count = self->tracks[index].curve.count;
    if (count == self->tracks[index].curve.capacity) {
        return;
    }
    if (count <= 0) {
        low = 0;
    } else {
        low  = 0;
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

void func_02050498(Mixer *self, s16 index, s16 start, s16 peak, s16 end, u16 attack, u16 release) {
    s32 length;
    f32 level;

    func_02098d44(&self->tracks[index].value,
                  (s32) ((f32) start > 0.0f ? 4096.0f * (f32) start + 0.5f : 4096.0f * (f32) start - 0.5f));
    self->tracks[index].time        = 0;
    length                          = attack + release;
    self->tracks[index].length      = length;
    self->tracks[index].curve.count = 0;
    level                           = func_02098e2c(&self->tracks[index].value);
    Insert(self, index, level, 0.0f);
    level = peak;
    Insert(self, index, level, (f32) attack);
    level = (f32) end;
    Insert(self, index, level, (f32) (attack + release));
    Insert(self, index, level, (f32) length);
}
}
