/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    u8 pad0[0x84];
    V3 pos;
    u8 pad90[0xA0 - 0x90];
    s32 fA0;
} Sprite;
typedef struct {
    u8 pad0[0x20];
    Sprite *spr;
    u8 pad24[0xBE - 0x24];
    u8 fBE;
} Owner;
typedef struct {
    s32 unk0;
    Owner *owner;
    u8 pad8[4];
    V3 dir;
    V3 target;
    V3 step;
    u8 pad30[0x59 - 0x30];
    u8 f59;
    u8 f5A;
    u8 f5B;
    u8 pad5C[0x68 - 0x5C];
    V3 dest;
    u8 pad74[0x8C - 0x74];
    s32 speed;
    s32 f90;
    s32 f94;
    s32 f98;
} Obj;
s32 func_02001108(V3 *v);
void func_02001168(V3 *a, V3 *b);
s32 func_02000e44(s32 a, s32 b);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_ov002_020c1804(Obj *self, V3 *dest, s32 mode) {
    Sprite *s;
    s32 done;
    s32 len;
    self->dest.x = dest->x;
    self->dest.y = dest->y;
    self->dest.z = dest->z;
    s            = self->owner->spr;
    done         = 0;
    self->dir.x  = dest->x - s->pos.x;
    self->dir.y  = dest->y - s->pos.y;
    self->dir.z  = dest->z - s->pos.z;
    len          = func_02001108(&self->dir);
    if (len < 0x200) {
        done     = 1;
        s->pos.x = dest->x;
        s->pos.y = dest->y;
        s->pos.z = dest->z;
    } else {
        func_02001168(&self->dir, &self->dir);
        if (mode == 1) {
            if (len > 0x1000) {
                len >>= 1;
            }
        }
        self->target.x = s->pos.x + (s32) (((s64) self->dir.x * len + 0x800) >> 12);
        self->target.y = 0xA00;
        self->target.z = s->pos.z + (s32) (((s64) self->dir.z * len + 0x800) >> 12);
        self->speed    = 0x200;
        self->step.x   = FX_Mul(self->dir.x, self->speed);
        self->step.z   = FX_Mul(self->dir.z, self->speed);
        self->f90      = 0;
        self->f98 = self->f94 = FX_Mul(func_02000e44(len >> 1, self->speed) + 0x1000, 0x400);
        self->f59             = 0x14;
        self->f5B             = 6;
    }
    return done;
}
