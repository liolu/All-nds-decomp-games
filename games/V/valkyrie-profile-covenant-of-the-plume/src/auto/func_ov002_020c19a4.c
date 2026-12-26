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
s32 func_02001280(V3 *a, V3 *b);
void func_ov002_020d4c40(Owner *o, u8 a, s32 b);

s32 func_ov002_020c19a4(Obj *self) {
    Sprite *s = self->owner->spr;
    s32 done  = 0;
    if (self->f90 == 1) {
        if (func_02001280(&s->pos, &self->dest) < 0x200) {
            if (self->f98 == 0) {
                done = 1;
            } else {
                self->f98 = 0;
                self->f90 = self->f59;
            }
        } else {
            Owner *o;
            u8 a;
            a = self->f5A;
            o = self->owner;
            func_ov002_020d4c40(o, a, 1);
            o->fBE         = a;
            self->f94      = self->f98;
            self->target.x = self->dest.x;
            self->target.y = self->dest.y;
            self->target.z = self->dest.z;
        }
    }
    if (self->f90 == 0) {
        {
            s32 v = self->owner->spr->fA0 + self->f94;
            if (v < 0) {
                v = 0;
            }
            (*(Sprite *volatile *) &self->owner->spr)->fA0 = v;
        }
        self->f94 -= 0x400;
        s->pos.x += self->step.x;
        s->pos.z += self->step.z;
        if (func_02001280(&s->pos, &self->target) < 0x200) {
            Sprite *t             = self->owner->spr;
            t->pos.x              = self->target.x;
            t->pos.y              = self->target.y;
            t->pos.z              = self->target.z;
            self->owner->spr->fA0 = 0;
            self->f90             = self->f59;
            {
                Owner *o;
                u8 b;
                b = self->f5B;
                o = self->owner;
                func_ov002_020d4c40(o, b, 1);
                o->fBE = b;
            }
        }
    }
    if (self->f90 != 0) {
        self->f90--;
    }
    return done;
}
