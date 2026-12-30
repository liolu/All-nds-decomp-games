#include "m2c.h"

typedef struct {
    s16 value;
    f32 key;
} Key16;

typedef struct {
    Key16 *entries;
    s32 capacity;
    s32 count;
} Curve16;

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
    u8 unk_00[0xC];
    s16 state;
    s16 frame;
    s16 frame2;
    s16 side;
    u8 unk_14[0x2C];
    Curve16 alphas[3];
    Curve sizes[3];
    Curve16 alpha;
    Curve size;
} Obj;

void func_020851a4();
extern u8 data_020fea78[];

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

static inline s32 ToFx32(f32 v) {
    return (s32) (v > 0.0f ? 0.5f + 4096.0f * v : 4096.0f * v - 0.5f);
}

void func_0205bddc(Obj *self, s32 pass) {
    s32 i;
    s32 alpha;
    s32 alpha2;
    f32 size2;

    if (self->state != 7) {
        return;
    }
    if (1 - pass == self->side) {
        s32 count2;
        s32 low;
        s32 count;
        f32 end;
        f32 last;
        f32 size;
        f32 ratio;
        f32 time;
        s32 low1;
        Obj *part;
        f32 stop;
        f32 key;
        s32 high1;
        s32 high2;
        s32 index;
        s32 mid2;
        Key16 *keys;
        Entry *points;
        s32 mid1;
        s16 frame;
        s16 base;
        f32 start;

        for (i = 0, part = self; i < 3; i++, part = (Obj *) ((u8 *) part + sizeof(Curve))) {
            f32 weightA;
            f32 p0A;
            f32 p1A;
            f32 key1A;
            f32 p2A;
            f32 tA;
            f32 key0A;
            f32 q0B;
            f32 p2B;
            f32 q1B;
            f32 restB;
            f32 key1B;
            f32 p0B;
            f32 tB;
            f32 halfB;
            f32 key0B;
            f32 secondB;
            f32 firstB;
            f32 q2B;
            f32 p1B;
            f32 weightC;
            f32 tC;
            f32 p0C;
            f32 key1C;
            f32 key0C;
            f32 p1C;
            f32 p2C;
            s32 halfW;
            f32 depth;
            s32 width;
            s32 x;
            s32 y;

            frame = self->frame;
            time  = (f32) frame;
            keys  = part->alphas[0].entries;

            if (keys != NULL) {
                count = part->alphas[0].count;

                if (count > 0) {
                    end = keys[count - 1].key;

                    if (time <= keys[0].key) {
                        alpha = keys[0].value;
                    } else if (time >= end) {
                        alpha = keys[count - 1].value;
                    } else {
                        if (count <= 0) {
                            index = 0;
                        } else {
                            low1  = 0;
                            high1 = count - 1;
                            if (time >= keys[high1].key) {
                                index = count;
                            } else {
                                while (low1 + 1 < high1) {
                                    mid1 = (low1 + high1) >> 1;
                                    if (!(time < keys[mid1].key)) {
                                        low1 = mid1;
                                    } else {
                                        high1 = mid1;
                                    }
                                }
                                index = low1;
                            }
                        }

                        start = keys[index].key;
                        stop  = keys[index + 1].key;
                        ratio = (time - start) / (stop - start);
                        base  = keys[index].value;

                        alpha = (s16) (s32) ((f32) base + ratio * (f32) (keys[index + 1].value - base));
                    }
                }
            }
            if (alpha > 1) {
                key    = (f32) frame;
                points = part->sizes[0].entries;

                if (points != NULL) {
                    count2 = part->sizes[0].count;

                    if (count2 > 0) {
                        last = points[count2 - 1].key;

                        if (key <= points[0].key) {
                            size = points[0].value;
                        } else if (key >= last) {
                            size = points[count2 - 1].value;
                        } else {
                            low = 0;
                            if (count2 > 0) {
                                high2 = count2 - 1;
                                if (key >= points[high2].key) {
                                    low = count2;
                                } else {
                                    while (low + 1 < high2) {
                                        mid2 = (low + high2) >> 1;
                                        if (!(key < points[mid2].key)) {
                                            low = mid2;
                                        } else {
                                            high2 = mid2;
                                        }
                                    }
                                }
                            }

                            if (low == 0) {
                                key0A   = points[low].key;
                                key1A   = points[low + 1].key;
                                tA      = 0.5f * ((key - key0A) / (key1A - key0A));
                                weightA = 3.0f;
                                p0A     = points[low].value;
                                p1A     = points[low + 1].value;
                                p2A     = points[low + 2].value;

                                size = BlendW(tA, p0A, p1A, p2A, weightA);
                            } else if (low < count2 - 2) {
                                key0B   = points[low].key;
                                key1B   = points[low + 1].key;
                                tB      = (key - key0B) / (key1B - key0B);
                                halfB   = 0.5f * tB;
                                p0B     = points[low].value;
                                p1B     = points[low + 1].value;
                                p2B     = points[low + 2].value;
                                firstB  = Blend(halfB, p0B, p1B, p2B);
                                restB   = 0.5f + 0.5f * tB;
                                q0B     = points[low - 1].value;
                                q1B     = points[low].value;
                                q2B     = points[low + 1].value;
                                secondB = Blend(restB, q0B, q1B, q2B);

                                size = firstB * tB + secondB * (1.0f - tB);
                            } else {
                                key0C   = points[low].key;
                                key1C   = points[low + 1].key;
                                tC      = 0.5f + 0.5f * ((key - key0C) / (key1C - key0C));
                                weightC = 3.0f;
                                p0C     = points[low - 1].value;
                                p1C     = points[low].value;
                                p2C     = points[low + 1].value;

                                size = BlendW(tC, p0C, p1C, p2C, weightC);
                            }
                        }
                    }
                }
                depth = 0.75f - 0.025f * (f32) i;
                width = (s32) (58.0f * size);
                halfW = width / 2;
                x     = 0x98 - halfW;
                y     = 0x28 - halfW;
                func_020851a4(data_020fea78, 0, 1, x, y, width, width, 0, 0, 0x40, 0x40, ToFx32(depth), alpha, i + 0xB, 0x7FFF,
                              0, -1);
            }
        }
    }
    if (1 - pass == 1 - self->side) {
        s16 frame;
        f32 end;
        int low;
        s32 count;
        int next;
        Key16 *keys;
        s16 base;
        s32 mid;
        f32 time;
        f32 stop;
        f32 start;
        f32 ratio;
        int last;
        int index;
        f32 end2;
        f32 stop2;
        int next2;
        f32 base2;
        int index2;
        f32 key;
        f32 start2;
        s32 low2;
        int count2;
        s32 last2;
        Entry *points;
        f32 ratio2;
        s32 mid2;
        s32 half;
        f32 depth;
        s32 width;
        s32 x;
        s32 y;

        frame = self->frame2;
        time  = (f32) frame;
        keys  = self->alpha.entries;

        if (keys != NULL) {
            count = self->alpha.count;

            if (count > 0) {
                last = count - 1;
                end  = keys[last].key;

                if (time <= keys[0].key) {
                    alpha2 = keys[0].value;
                } else if (time >= end) {
                    alpha2 = keys[last].value;
                } else {

                    if (count <= 0) {
                        index = 0;
                    } else {
                        low = 0;

                        if (time >= keys[last].key) {
                            index = count;
                        } else {
                            while (low + 1 < last) {
                                mid = (low + last) >> 1;

                                if (!(time < keys[mid].key)) {
                                    low = mid;
                                } else {
                                    last = mid;
                                }
                            }
                            index = low;
                        }
                    }
                    next  = index + 1;
                    start = keys[index].key;
                    stop  = keys[next].key;
                    ratio = (time - start) / (stop - start);
                    base  = keys[index].value;

                    alpha2 = (s16) (s32) ((f32) base + ratio * (f32) (keys[next].value - base));
                }
            }
        }
        if (alpha2 > 1) {
            key    = (f32) frame;
            points = self->size.entries;

            if (points != NULL) {
                count2 = self->size.count;

                if (count2 > 0) {
                    last2 = count2 - 1;
                    end2  = points[last2].key;

                    if (key <= points[0].key) {
                        size2 = points[0].value;
                    } else if (key >= end2) {
                        size2 = points[last2].value;
                    } else {

                        if (count2 <= 0) {
                            index2 = 0;
                        } else {
                            low2 = 0;

                            if (key >= points[last2].key) {
                                index2 = count2;
                            } else {
                                while (low2 + 1 < last2) {
                                    mid2 = (low2 + last2) >> 1;

                                    if (!(key < points[mid2].key)) {
                                        low2 = mid2;
                                    } else {
                                        last2 = mid2;
                                    }
                                }
                                index2 = low2;
                            }
                        }
                        next2  = index2 + 1;
                        start2 = points[index2].key;
                        stop2  = points[next2].key;
                        ratio2 = (key - start2) / (stop2 - start2);
                        base2  = points[index2].value;

                        size2 = base2 + ratio2 * (points[next2].value - base2);
                    }
                }
            }
            depth = 0.75f;
            width = (s32) (58.0f * size2);
            half  = width / 2;
            x     = 0x60 - half;
            y     = 0xA0 - half;
            func_020851a4(data_020fea78, 0, 2, x, y, width, width, 0, 0, 0x40, 0x40, ToFx32(depth), alpha2, 0xB, 0x7FFF, 0,
                          -1);
        }
    }
}
