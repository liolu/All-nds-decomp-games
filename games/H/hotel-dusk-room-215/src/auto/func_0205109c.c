#include "m2c.h"

typedef struct {
    f32 value;
    f32 key;
} Entry;

typedef struct {
    Entry *entries;
    s32 capacity;
    s32 count;
} Curve;

typedef struct {
    f32 value;
    Curve curve;
    u16 length;
    u16 time;
} Track;
typedef struct {
    u8 unk_0000[0x1008];
    Track tracks[2];
    u8 unk_1030[4];
    f32 target[2];
    f32 current[2];
    f32 step[2];
} Obj;

void func_02098d4c(f32 *, f32);

static inline Entry *GetEntries(const Curve *curve) {
    return curve->entries;
}
static inline s32 GetCount(const Curve *curve) {
    return curve->count;
}

void func_0205109c(Obj *self) {
    f32 key;
    f32 ratio;
    s32 low;
    f32 key0;
    s32 i;
    s32 high;
    f32 sum;
    f32 last;
    f32 value;
    f32 key1;
    Entry *entries;
    s32 mid;
    int count;
    f32 result;
    s32 index;
    s32 j;

    for (i = 0; i < 2; i++) {
        if (self->tracks[i].time <= self->tracks[i].length) {
            key     = (f32) (u32) self->tracks[i].time;
            entries = self->tracks[i].curve.entries;
            if (entries != NULL) {
                count = self->tracks[i].curve.count;
                if (count > 0) {
                    last = entries[count - 1].key;
                    if (key <= entries[0].key) {
                        result = entries[0].value;
                    } else if (key >= last) {
                        result = entries[count - 1].value;
                    } else {
                        if (count <= 0) {
                            index = 0;
                        } else {
                            high = count - 1;
                            low  = 0;
                            if (key >= entries[high].key) {
                                index = count;
                            } else {
                                while (low + 1 < high) {
                                    mid = (low + high) >> 1;
                                    if (!(key < entries[mid].key)) {
                                        low = mid;
                                    } else {
                                        high = mid;
                                    }
                                }
                                index = low;
                            }
                        }
                        key0  = entries[index].key;
                        key1  = entries[index + 1].key;
                        ratio = key - key0;
                        ratio /= key1 - key0;
                        entries = self->tracks[i].curve.entries;
                        value   = entries[index].value;
                        result  = value + ratio * (entries[index + 1].value - value);
                    }
                }
            }
            func_02098d4c(&self->tracks[i].value, result);
            self->tracks[i].time++;
        }
    }
    for (j = 0; j < 2; j++) {
        Obj *part = (Obj *) ((u8 *) self + (u32) j * 4);
        f32 *current;
        f32 *target;

        target  = part->target;
        current = part->current;

        if (part->current[0] < part->target[0]) {
            Obj *step        = (Obj *) ((s32) self + (u32) j * 4);
            sum              = step->current[0] + step->step[0];
            step->current[0] = sum;
            if (sum > *target) {
                *current = *target;
            }
        } else if (*current > *target) {
            Obj *step        = (Obj *) ((s32) self + (u32) j * 4);
            sum              = step->current[0] - step->step[0];
            step->current[0] = sum;
            if (sum < *target) {
                *current = *target;
            }
        }
    }
}
