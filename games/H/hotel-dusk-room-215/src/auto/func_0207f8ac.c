#include "m2c.h"

typedef enum {
    KIND_0,
    KIND_1
} Kind;
typedef struct {
    f32 value;
    f32 time;
} Key;

typedef struct {
    Key *keys;
    s32 unk_04;
    s32 count;
} Track;

typedef struct {
    u8 pad_00[0x54];
    Track track;
} Obj;

void func_0207ef2c();
void func_0207ee6c();

static inline Key *GetKeys(const Track *track) {
    return track->keys;
}
void func_0207f8ac(Obj *self, s16 kind, s32 x, s32 y, s16 axis, s32 time) {
    int count;
    f32 value;
    int low;
    f32 end;
    int last;
    f32 rate;
    f32 first;
    f32 start;
    int index;
    f32 next;
    s32 after;
    s32 middle;
    Key *keys;
    f32 base;

    keys  = self->track.keys;
    value = 0.0f;
    if (keys != 0) {
        count = self->track.count;
        if (count > 0) {
            last  = count - 1;
            first = keys[0].time;
            end   = keys[last].time;
            if ((f32) time <= first) {
                value = keys[0].value;
            } else if ((f32) time >= end) {
                value = keys[last].value;
            } else {
                if (count <= 0) {
                    index = 0;
                } else {
                    low = 0;
                    if ((f32) time >= keys[last].time) {
                        index = count;
                    } else {
                        while (low + 1 < last) {
                            middle = (low + last) >> 1;
                            if (!((f32) time < keys[middle].time)) {
                                low = middle;
                            } else {
                                last = middle;
                            }
                        }
                        index = low;
                    }
                }
                start = keys[index].time;
                after = index + 1;
                next  = keys[after].time;
                rate  = ((f32) time - start) / (next - start);
                base  = keys[index].value;
                value = base + rate * (keys[after].value - base);
            }
        }
    }
    func_0207ef2c(self, 0);
    if (axis == 0) {
        func_0207ee6c(self, kind, 0x80000000, x, y + (s32) value, 0, 1, 0);
    } else if (axis == 1) {
        func_0207ee6c(self, kind, 0x80000000, x + (s32) value, y, 0, 1, 0);
    }
}
