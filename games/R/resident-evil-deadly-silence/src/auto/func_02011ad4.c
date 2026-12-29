/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 step;
} Obj;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u16 rx;
    u16 ry;
    u16 rz;
    s16 speed;
    s16 wait;
    s16 unk16;
    s16 unk18;
    u8 unk_1a[0xca];
    u8 timer;
    u8 kind;
} Ent;
void func_0206fcf8(s32, s32, s32, s32);
void func_020b8310(s32);
f64 _dflt(s32);
s32 _fgr(f32, f32);
s32 func_02117574(f64, f64);
extern u8 data_0211bc31[][3];
extern u8 *data_0213ad2c;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 F32ToFx32(f32 x) {
    return (s32) (_fgr(x, 0.0f) ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
}

void func_02011ad4(Obj *obj, Ent *ent) {
    if (ent->wait == 0) {
        s32 speed = F32ToFx32(ent->speed / 4096.0f);
        ent->y += FxMul(speed, -0x7FE);
        ent->x += FxMul(speed, -0xDDC);
        ent->y += -0x3EB;
        ent->x += 0x6CA;
        ent->speed = _dflt(ent->speed) - 197.79999999999998;
    } else {
        ent->wait--;
    }
    if (func_02117574(_dflt(ent->speed), -3153.7000000000003)) {
        ent->speed = 0x47A;
        ent->wait  = 6;
        func_020b8310(data_0211bc31[data_0213ad2c[9]][0]);
    }
    if (ent->timer == 0xB) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    if (ent->timer-- == 0) {
        obj->state = 2;
    }
}
