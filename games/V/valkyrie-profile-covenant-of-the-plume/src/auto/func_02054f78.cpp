/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec {
    int x;
    int y;
    int z;
};

struct Color {
    int r;
    int g;
    int b;
    int a;

    Color() {}
    void Set(int ar, int ag, int ab) {
        r = ar;
        g = ag;
        b = ab;
        a = 0x1000;
    }
};

struct Obj {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14(s64 key, Color *out);
    virtual void v18(s64 key, u16 *color);
};

struct ColorTrack {
    s64 unk_00;
    Obj *unk_08;
};

extern "C" void func_02054f78(ColorTrack *self, Vec *scale);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline s64 MakeKey(int id, int index, int type) {
    return (((u64) type & 0xFFFF) << 32) | (u32) (index << 16) | (u16) id;
}

static inline u8 To5Bit(int v) {
    if (v < 0) {
        v = 0;
    } else if (v >= 0x1000) {
        v = 0x1000;
    }
    return (v * 31) >> 12;
}

void func_02054f78(ColorTrack *self, Vec *scale) {
    Color color;
    u16 packed;
    int kind;
    int type  = (int) ((self->unk_00 >> 32) & 0xFFFF);
    int index = (u16) (self->unk_00 >> 16);

    switch ((u16) self->unk_00) {
        case 0:
            kind = 8;
            break;
        case 2:
            kind = 9;
            break;
        case 3:
            kind = 10;
            break;
        default:
            kind = 11;
            break;
    }
    if (kind != 11) {
        if (self->unk_08->v14(MakeKey(kind, index, type), &color)) {
            color.r = FxMul(scale->x, color.r);
            color.g = FxMul(scale->y, color.g);
            color.b = FxMul(scale->z, color.b);
        } else {
            color.Set(scale->x, scale->y, scale->z);
        }
    } else {
        color.Set(scale->x, scale->y, scale->z);
    }
    int g;
    int r;
    int b;
    r      = To5Bit(color.r);
    g      = To5Bit(color.g);
    b      = To5Bit(color.b);
    packed = r | ((b << 10) | (g << 5));
    self->unk_08->v18(self->unk_00, &packed);
}
