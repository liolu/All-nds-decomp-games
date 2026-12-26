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
s32 func_02001280(V3 *a, V3 *b);
extern u16 data_020b8258;

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_ov002_020c1c28(Obj *self) {
    s32 done = 0;
    s32 n    = 0;
    while (1) {
        s32 len;
        if (func_02001108(&self->dir) <= 0) {
            Sprite *s = self->owner->spr;
            done      = 1;
            s->pos.x  = self->target.x;
            s->pos.y  = self->target.y;
            s->pos.z  = self->target.z;
            break;
        }
        len = func_02001280(&self->owner->spr->pos, &self->target);
        if (len < 0x200) {
            Sprite *s = self->owner->spr;
            done      = 1;
            s->pos.x  = self->target.x;
            s->pos.y  = self->target.y;
            s->pos.z  = self->target.z;
            break;
        }
        if (n == data_020b8258) {
            break;
        }
        {
            s32 t = 0;
            do {
                t += 0x40;
                len -= t;
            } while (len > 0);
            {
                s32 v = self->speed;
                if (v < t - 0x40) {
                    v += 0x40;
                    if (v > 0x1000) {
                        v = 0x1000;
                    }
                } else if (v > t - 0x40) {
                    v -= 0x40;
                    if (v < 8) {
                        v = 8;
                    }
                }
                self->speed = v;
                if (t - 0x40 < v) {
                    v = t - 0x40;
                }
                self->speed = v;
            }
            {
                Sprite *s = self->owner->spr;
                s->pos.x += FX_Mul(self->dir.x, self->speed);
                s->pos.y += FX_Mul(self->dir.y, self->speed);
                s->pos.z += FX_Mul(self->dir.z, self->speed);
            }
        }
        n++;
    }
    return done;
}
