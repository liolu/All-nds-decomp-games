#include "m2c.h"

typedef struct {
    s16 value;
    f32 key;
} Entry;

typedef struct {
    Entry *entries;
    s32 capacity;
    s32 count;
} Curve;

typedef struct {
    s16 active;
    s16 start;
} Clip;
typedef struct {
    u8 unk_00[0x58];
    Curve curve;
} Data;
extern Data data_021f4de0;

static inline Entry *GetEntries(const Curve *curve) {
    return curve->entries;
}

s16 func_02053b30(Clip *clip, s32 time) {
    Entry *points;
    s32 value;
    s32 count;
    f32 ratio;
    int end;
    f32 key;
    s32 low;
    s32 mid;
    s32 next;
    f32 last;
    f32 key1;
    s32 index;
    f32 key0;
    Entry *entries;
    s16 result;

    if (clip->active == 0) {
        return 1;
    }
    key     = (f32) (clip->start + time);
    entries = data_021f4de0.curve.entries;
    if (entries != NULL) {
        count = data_021f4de0.curve.count;
        if (count > 0) {
            end  = count - 1;
            last = entries[end].key;
            if (key <= entries[0].key) {
                result = entries[0].value;
            } else if (key >= last) {
                result = entries[end].value;
            } else {
                if (count <= 0) {
                    index = 0;
                } else {
                    low = 0;
                    if (key >= entries[end].key) {
                        index = count;
                    } else {
                        while (low + 1 < end) {
                            mid = (low + end) >> 1;
                            if (!(key < entries[mid].key)) {
                                low = mid;
                            } else {
                                end = mid;
                            }
                        }
                        index = low;
                    }
                }
                next   = index + 1;
                points = GetEntries(&data_021f4de0.curve);
                key0   = points[index].key;
                key1   = points[next].key;
                ratio  = (key - key0) / (key1 - key0);
                value  = points[index].value;
                result = (s16) ((f32) value + ratio * (f32) (points[next].value - value));
            }
        }
    }
    return result;
}
