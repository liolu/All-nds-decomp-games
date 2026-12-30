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
    s16 active;
    s16 start;
} Clip;

typedef struct {
    u8 unk_00[0x40];
    Curve curve;
    Curve curve2;
} Data;

extern Data data_021f49e0;

static inline Entry *GetEntries(const Curve *curve) {
    return curve->entries;
}

static inline f32 Blend(f32 t, f32 p0, f32 p1, f32 p2) {
    f32 weight = 3.0f;
    f32 a      = (1.0f - t) * ((1.0f - t) - t);
    f32 b      = (1.0f - t) * (t * weight);
    f32 c      = t * ((t + t) - 1.0f);

    return 1.0f / (c + (a + b)) * (p2 * c + (p0 * a + p1 * b));
}

static inline f32 BlendW(f32 t, f32 p0, f32 p1, f32 p2, f32 weight) {
    f32 a = (1.0f - t) * ((1.0f - t) - t);
    f32 b = (1.0f - t) * (t * weight);
    f32 c = t * ((t + t) - 1.0f);

    return 1.0f / (c + (a + b)) * (p2 * c + (p0 * a + p1 * b));
}

static inline s32 Find(Entry *entries, s32 count, f32 key) {
    s32 low;
    s32 mid;
    s32 high;

    low = 0;
    if (count > 0) {
        high = count - 1;
        if (key >= entries[high].key) {
            return count;
        }
        while (low + 1 < high) {
            mid = (low + high) >> 1;
            if (!(key < entries[mid].key)) {
                low = mid;
            } else {
                high = mid;
            }
        }
    }
    return low;
}

s32 func_02052f84(Clip *clip, s32 time) {
    s32 count;
    f32 last;
    s32 low;
    f32 key;
    int end;
    f32 result;
    Entry *entries;

    if (clip->active == 0) {
        return 0x1000;
    }
    key     = (f32) (clip->start + time);
    entries = data_021f49e0.curve2.entries;
    if (entries != NULL) {
        count = data_021f49e0.curve2.count;
        if (count > 0) {
            end  = count - 1;
            last = entries[end].key;
            if (key <= entries[0].key) {
                result = entries[0].value;
            } else if (key >= last) {
                result = entries[end].value;
            } else {
                low = Find(entries, count, key);
                if (low == 0) {
                    s32 next      = low + 1;
                    Entry *points = GetEntries(&data_021f49e0.curve2);
                    f32 key1;
                    f32 t;
                    s32 after = low + 2;
                    f32 half;
                    f32 p0;
                    f32 p1;
                    f32 key0;
                    f32 p2;

                    key0   = points[low].key;
                    key1   = points[next].key;
                    t      = (key - key0) / (key1 - key0);
                    half   = 0.5f * t;
                    p0     = points[low].value;
                    p1     = points[next].value;
                    p2     = points[after].value;
                    result = Blend(half, p0, p1, p2);
                } else if (low < count - 2) {
                    f32 q0;
                    Entry *points;
                    int next;
                    Entry *points2;
                    f32 key1;
                    f32 t;
                    s32 after;
                    s32 before;
                    f32 half;
                    f32 p0;
                    f32 key0;
                    f32 p1;
                    f32 p2;
                    f32 first;
                    f32 rest;
                    f32 second;
                    f32 q1;
                    f32 q2;

                    next    = low + 1;
                    points  = GetEntries(&data_021f49e0.curve2);
                    after   = low + 2;
                    before  = low - 1;
                    key0    = points[low].key;
                    key1    = points[next].key;
                    t       = (key - key0) / (key1 - key0);
                    half    = 0.5f * t;
                    p0      = points[low].value;
                    p1      = points[next].value;
                    p2      = points[after].value;
                    first   = Blend(half, p0, p1, p2);
                    rest    = 0.5f + 0.5f * t;
                    points2 = GetEntries(&data_021f49e0.curve2);
                    q2      = points2[next].value;
                    q0      = points2[before].value;
                    q1      = points2[low].value;
                    second  = Blend(rest, q0, q1, q2);
                    result  = first * t + second * (1.0f - t);
                } else {
                    f32 weight;
                    f32 t;
                    s32 next = low + 1;
                    f32 p0;
                    int before = low - 1;
                    f32 p2;
                    f32 key1;
                    f32 p1;
                    f32 half;
                    f32 key0;
                    Entry *points = GetEntries(&data_021f49e0.curve2);

                    key0   = points[low].key;
                    key1   = points[next].key;
                    t      = (key - key0) / (key1 - key0);
                    half   = 0.5f + 0.5f * t;
                    weight = 3.0f;
                    p2     = points[next].value;
                    p0     = points[before].value;
                    p1     = points[low].value;
                    result = BlendW(half, p0, p1, p2, weight);
                }
            }
        }
    }
    return (s32) (result > 0.0f ? 4096.0f * result + 0.5f : 4096.0f * result - 0.5f);
}
