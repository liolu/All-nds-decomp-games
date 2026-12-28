#include "m2c.h"

extern "C" {
void *func_020db908(u32 count, u32 size, u32 header, void (*ctor)(void), void (*dtor)(void));
void func_020dbb5c(void *array, u32 size, u32 header, void (*dtor)(void));
void func_0204c148(void);
void func_0204c628(void);
}

struct Key {
    f32 value;
    f32 time;
};

struct Curve {
    Key *keys;
    s32 capacity;
    s32 count;

    void Clear() {
        func_020dbb5c(keys, 8, 8, func_0204c148);
        keys     = 0;
        capacity = 0;
        count    = 0;
    }

    void Reserve(s32 n) {
        Clear();
        keys     = (Key *) func_020db908(n, 8, 8, func_0204c628, 0);
        capacity = n;
    }

    void Insert(f32 value, f32 key) {
        Key *entries;
        s32 n;
        s32 low;
        s32 mid;
        s32 high;

        n = count;
        if (n == capacity) {
            return;
        }
        low = 0;
        if (n > 0) {
            entries = keys;
            high    = n - 1;

            if (key >= entries[high].time) {
                low = n;
            } else {
                while (low + 1 < high) {
                    mid = (low + high) >> 1;

                    if (!(key < entries[mid].time)) {
                        low = mid;
                    } else {
                        high = mid;
                    }
                }
            }
        }
        if (low < n) {
            if (key > keys[low].time) {
                low++;
            }
            for (s32 i = n - 1; i >= low; i--) {
                keys[i + 1] = keys[i];
            }
        }
        keys[low].time  = key;
        keys[low].value = value;
        count++;
    }
};

struct Obj {
    u8 pad_00[0x53];
    u8 time;
    Curve curve;
};

extern "C" void func_0207f038(Obj *self, u8 time) {
    self->time = time;
    self->curve.Reserve(7);
    self->curve.Insert(0.0f, 0.0f);
    self->curve.Insert(1.0f, time * 0.2f);
    self->curve.Insert(2.5f, time * 0.4f);
    self->curve.Insert(5.0f, time >> 1);
    self->curve.Insert(2.5f, time * 0.6f);
    self->curve.Insert(1.0f, time * 0.8f);
    self->curve.Insert(0.0f, time);
}
