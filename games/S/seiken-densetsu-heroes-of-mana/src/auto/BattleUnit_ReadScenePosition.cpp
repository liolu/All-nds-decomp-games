/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
};

typedef struct {
    s32 v;
    u8 unk_04[0x10C];
} UnitS32;

typedef struct {
    u16 v;
    u8 unk_02[0x10E];
} UnitU16;

typedef struct {
    s16 v;
    u8 unk_02[0x10E];
} UnitS16;

struct Obj {
    void *vtbl;
    s32 id;
};

extern "C" {
extern UnitS32 data_ov003_020acbd0[];
extern UnitS32 data_ov003_020acbd4[];
extern UnitS32 data_ov003_020acbd8[];
extern UnitS32 data_ov003_020acbdc[];
extern UnitU16 data_ov003_020acc1a[];
extern UnitS16 data_ov003_020acc1e[];
V3 BattleUnit_ReadScenePosition(Obj *o);
}

static inline V3 World(s32 a, s32 b, s32 c) {
    return V3(Fx(a << 7), Fx(b << 7), Fx(c << 7));
}

V3 BattleUnit_ReadScenePosition(Obj *o) {
    s32 id = o->id;
    return World(data_ov003_020acbd0[id].v,
                 data_ov003_020acbd4[id].v + data_ov003_020acbdc[id].v +
                     ((data_ov003_020acc1e[id].v - data_ov003_020acc1a[id].v / 3) << 12) / 7,
                 data_ov003_020acbd8[id].v);
}
