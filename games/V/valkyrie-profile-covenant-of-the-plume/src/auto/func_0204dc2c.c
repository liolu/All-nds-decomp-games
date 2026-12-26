/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Row;

typedef struct {
    Row rows[3];
} Mtx34;

s32 func_02000ebc(s32 value);
s64 func_02000ef0(void);
void func_02000f4c(s32 value);
void func_02001168(const Row *in, Row *out);
u16 func_020012fc(s32 y, s32 x);
u16 func_020014a8(s32 value);
u16 func_02001520(s32 value);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 FxMul64(s64 a, s32 b) {
    return (s32) ((a * b + 0x80000000LL) >> 32);
}

static inline s32 FxMulWide(s32 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 Abs(s32 value) {
    return value >= 0 ? value : -value;
}

static inline void Mtx_Copy(Mtx34 *dst, const Mtx34 *src) {
    const s32 *s = (const s32 *) src;
    s32 *d       = (s32 *) dst;
    d[0]         = s[0];
    d[1]         = s[1];
    d[2]         = s[2];
    d[3]         = s[3];
    d[4]         = s[4];
    d[5]         = s[5];
    d[6]         = s[6];
    d[7]         = s[7];
    d[8]         = s[8];
    d[9]         = s[9];
    d[10]        = s[10];
    d[11]        = s[11];
}

/* Splits a rotation matrix into three angles; flags: angles that stay at zero. */
void func_0204dc2c(const Mtx34 *mtx, Vec3 *out, s32 order, s32 flags) {
    Mtx34 m;
    Row *row0 = (Row *) (s32) &m;
    Row *row1 = &m.rows[1];
    Row *row2 = &m.rows[2];
    s32 x;
    s32 y;
    s32 z;
    s32 d;
    s32 one;

    Mtx_Copy((Mtx34 *) row0, mtx);
    func_02001168(row0, row0);
    func_02001168(row1, row1);
    func_02001168(row2, row2);
    if ((d = (one = row0->x) - 0x1000) < 10 && d > -10 && row0->y < 10 && row0->y > -10 && row0->z < 10 && row0->z > -10) {
        out->x = func_020012fc(row2->y, row2->z);
        out->y = 0;
        out->z = 0;
        return;
    }
    if ((d = row1->y - 0x1000) < 10 && d > -10 && row1->x < 10 && row1->x > -10 && row1->z < 10 && row1->z > -10) {
        y      = func_020012fc(row0->z, one);
        out->x = 0;
        out->y = y;
        out->z = 0;
        return;
    }
    if ((d = row2->z - 0x1000) < 10 && d > -10 && row2->x < 10 && row2->x > -10 && row2->y < 10 && row2->y > -10) {
        z      = func_020012fc(row1->x, row1->y);
        out->x = 0;
        out->y = 0;
        out->z = z;
        return;
    }
    switch (order) {
        case 0: {
            s32 cosine;
            s64 inverse;
            if (flags & 2) {
                y       = 0;
                cosine  = 0x1000;
                inverse = 0x1000;
            } else {
                s32 sine = -row2->x;
                cosine   = func_02000ebc(0x1000 - FxMul(sine, sine));
                func_02000f4c(cosine);
                y       = func_020014a8(-row2->x);
                inverse = func_02000ef0();
            }
            if (Abs(cosine) > 10) {
                if (flags & 4) {
                    z = 0;
                } else {
                    z = 0;
                    {
                        s32 value = FxMul64(inverse, row0->x);
                        if (value <= 0x1000) {
                            if (value < -0x1000) {
                                z = 0x8000;
                            } else if (Abs(value) < 10) {
                                z = 0x4000;
                            } else {
                                z = func_02001520(value);
                            }
                        }
                    }
                }
                if (FxMulWide(row1->x, cosine) < 0) {
                    z = 0x10000 - z;
                }
                if (flags & 1) {
                    x = 0;
                } else {
                    x = 0;
                    {
                        s32 value = FxMul64(inverse, row2->z);
                        if (value <= 0x1000) {
                            if (value < -0x1000) {
                                x = 0x8000;
                            } else if (Abs(value) < 10) {
                                x = 0x4000;
                            } else {
                                x = func_02001520(value);
                            }
                        }
                    }
                }
                if (FxMulWide(row2->y, cosine) < 0) {
                    x = 0x10000 - x;
                }
            } else {
                z = 0;
                x = func_020012fc(row0->y, row0->z);
            }
            break;
        }
        case 1: {
            s32 cosine;
            s64 inverse;
            if (flags & 1) {
                x       = 0;
                cosine  = 0x1000;
                inverse = 0x1000;
            } else {
                s32 sine = -row1->z;
                cosine   = func_02000ebc(0x1000 - FxMul(sine, sine));
                func_02000f4c(cosine);
                x       = func_020014a8(-row1->z);
                inverse = func_02000ef0();
            }
            if (Abs(cosine) > 10) {
                if (flags & 4) {
                    z = 0;
                } else {
                    z = 0;
                    {
                        s32 value = FxMul64(inverse, row1->y);
                        if (value <= 0x1000) {
                            if (value < -0x1000) {
                                z = 0x8000;
                            } else if (Abs(value) < 10) {
                                z = 0x4000;
                            } else {
                                z = func_02001520(value);
                            }
                        }
                    }
                }
                if (FxMulWide(row1->x, cosine) < 0) {
                    x = 0x10000 - x;
                }
                if (flags & 2) {
                    y = 0;
                } else {
                    y = 0;
                    {
                        s32 value = FxMul64(inverse, row2->z);
                        if (value <= 0x1000) {
                            if (value < -0x1000) {
                                y = 0x8000;
                            } else if (Abs(value) < 10) {
                                y = 0x4000;
                            } else {
                                y = func_02001520(value);
                            }
                        }
                    }
                }
                if (FxMulWide(row0->z, cosine) < 0) {
                    y = 0x10000 - y;
                }
            } else {
                z = y = 0;
            }
            break;
        }
    }
    out->x = x;
    out->y = y;
    out->z = z;
}
