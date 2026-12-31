/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u32 active : 1;
} Flags;

typedef struct {
    u8 pad00[0x10];
    Flags flags;
    u8 pad14[0xC];
    void *anim;
    u8 pad24[0x24];
    s32 se;
    s32 seArg;
    u8 pad50[0x40];
    u32 state;
    u16 timer;
    u16 count;
    u8 pad98[0x10];
    Vec3 pos;
    u8 padB4[0x10];
    u16 angle;
    u8 padC6[2];
    s32 speed;
} Obj;

extern "C" {
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0203ea8c(void *);
s32 func_020565f4(void *);
void func_0205881c(s32, Vec3 *);
s32 func_0200978c(s32, s32);
s32 func_ov000_021c6294(Obj *);
extern s16 data_0208d014[];
extern u8 data_020b0580[];
extern u8 data_021c1518[];
}

static inline s32 Angle(const Vec3 &a0, const Vec3 &b0) {
    Vec3 a = a0;
    Vec3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}

static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}

extern "C" s32 func_ov000_021c72f4(Obj *self) {
    s32 done = 0;
    switch (self->state) {
    case 0:
        if (self->se != -1) {
            func_0202ec9c(data_020b0580, self->se, self->seArg, 0x7F, 0);
        }
        self->count = 0;
        func_0203ea8c(self->anim);
        self->flags.active = 1;
        self->state = 1;
        break;
    case 1: {
        Vec3 pos;
        func_0205881c(func_020565f4(data_021c1518), &pos);
        self->angle = Angle(pos, self->pos) - 0x4000;
        self->speed = 0x3800;
        self->state = 2;
        break;
    }
    case 2:
        self->pos.x += (s32) (((s64) self->speed * SinT(((u16) (self->angle + 0x4000) >> 4) * 2 + 1) + 0x800) >> 12);
        self->pos.y += (s32) (((s64) self->speed * SinT(((u16) (self->angle + 0x4000) >> 4) * 2) + 0x800) >> 12);
        if (self->speed > 0x100) {
            self->speed -= 0x200;
        } else {
            self->speed = 0x100;
            self->timer = 0;
            self->state = 3;
        }
        if (func_ov000_021c6294(self) != 0) {
            self->state = 4;
        }
        break;
    case 3:
        if (self->timer++ >= 0x28) {
            if (self->count++ > 3) {
                self->state = 4;
            } else {
                self->state = 1;
            }
        }
        self->pos.x += (s32) (((s64) self->speed * SinT(((u16) (self->angle + 0x4000) >> 4) * 2 + 1) + 0x800) >> 12);
        self->pos.y += (s32) (((s64) self->speed * SinT(((u16) (self->angle + 0x4000) >> 4) * 2) + 0x800) >> 12);
        if (func_ov000_021c6294(self) != 0) {
            self->state = 4;
        }
        break;
    case 4:
        done = 1;
        break;
    }
    return done;
}
