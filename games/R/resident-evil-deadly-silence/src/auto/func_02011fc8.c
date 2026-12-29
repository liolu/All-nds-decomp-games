/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 F32ToFx32(f32 x) {
    return (s32) (_fgr(x, 0.0f) ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
}

void func_02011fc8(Obj *obj, Ent *ent) {
    s32 speed;

    if (data_0213ad84 == 0) {
        speed = F32ToFx32(ent->speed / 4096.0f);
        if (ent->timer < 0x21) {
            ent->x += FxMul(speed, 0xB08);
            ent->y += FxMul(speed, -0xB97);
        }
        if (ent->timer < 0x17) {
            ent->speed -= 0x11F;
            if (ent->speed < 0x4F6) {
                ent->speed = 0x4F6;
            }
        }
        if (ent->timer-- == 0) {
            ent->speed           = 0x8F5;
            ent->wait            = 0;
            ent->timer           = 0x96;
            obj->step            = 1;
            *((u8 *) ent + 0xEB) = 2;
        }
    }
}
