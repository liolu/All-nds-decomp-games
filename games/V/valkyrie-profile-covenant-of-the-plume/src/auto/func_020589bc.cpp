/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z, w;
} R;

struct Geo {
    u8 unk_00[2];
    u16 unk_02;
    u8 unk_04[4];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
};

struct Ent {
    u8 unk_00[0x30];
    Geo *geo;
};

struct Obj1 {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual Ent *v18();
};

struct Q {
    u8 unk_00[0x29];
    u8 unk_29;
};

struct Holder20 {
    u8 unk_00[8];
    Q *unk_08;
};

struct Obj {
    u8 unk_00[0x20];
    Holder20 *unk_20;
    Obj1 *unk_24;
};

typedef struct {
    s16 x, y;
} P2;
static inline void Set4(s32 *o, s32 a, s32 b, s32 c, s32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
static inline void Set4s(s32 *o, s32 a, s32 b, s32 c, s32 d) {
    o[0] = a << 12;
    o[1] = b << 12;
    o[2] = c << 12;
    o[3] = d << 12;
}
static inline void Set2s(s32 *o, s32 a, s32 b) {
    o[0] = a << 12;
    o[1] = b << 12;
}
struct V2 {
    s32 x, y;
    V2() {}
    V2(s32 a, s32 b) :
        x(a),
        y(b) {}
};
struct V4 {
    s32 x, y, z, w;
    V4() {}
    V4(s32 a, s32 b, s32 c, s32 d) :
        x(a),
        y(b),
        z(c),
        w(d) {}
};
extern "C" {
s32 func_020589bc(Obj *self, s32 *out) {
    Geo *geo;
    Ent *ent;
    Obj1 *p1 = self->unk_24;
    Holder20 *p2;
    if (p1 == 0 || (p2 = self->unk_20) == 0) {
        return 0;
    }
    if (p2->unk_08->unk_29 != 0) {
        return 0;
    }
    ent = p1->v18();
    geo = ent->geo;
    if (!((geo->unk_02 >> 11) & 1)) {
        return 0;
    }
    Set4(out, geo->unk_0C << 12, geo->unk_0E << 12, geo->unk_08 << 12, geo->unk_0A << 12);
    return 1;
}
}
