/* compiler: 2.0/sp1p5 -ipa file */
#include "game_state.h"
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
    u16 v;
    u8 unk_02[0x10E];
} UnitU16;

typedef struct {
    s16 v;
    u8 unk_02[0x10E];
} UnitS16;

struct BattleUnit {
    void *vtbl;
    s32 unitNo;
};

extern "C" {
extern UnitPosEntry data_ov003_020b0d3c[];
extern UnitU16 data_ov003_020b0d7a[];
extern UnitS16 data_ov003_020b0d7e[];
V3 BattleUnit_ReadScenePosition(BattleUnit *self);
}

static inline V3 World(s32 a, s32 b, s32 c) {
    return V3(Fx(a << 7), Fx(b << 7), Fx(c << 7));
}

V3 BattleUnit_ReadScenePosition(BattleUnit *self) {
    s32 unitNo = self->unitNo;
    return World(gUnitPosX[unitNo].pos,
                 gUnitPosY[unitNo].pos + data_ov003_020b0d3c[unitNo].pos +
                     ((data_ov003_020b0d7e[unitNo].v - data_ov003_020b0d7a[unitNo].v / 3) << 12) / 7,
                 gUnitPosZ[unitNo].pos);
}
