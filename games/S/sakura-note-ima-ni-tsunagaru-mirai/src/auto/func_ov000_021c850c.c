/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flags;

typedef struct {
    u8 pad_00[0x10];
    Flags flags;
    u8 pad_14[0xc];
    void *sprite;
    u8 pad_24[0x24];
    s32 se;
    s32 seArg;
    u8 pad_50[0x40];
    u32 state;
    u8 pad_94[0x14];
    Vec3 pos;
    u8 pad_b4[0x10];
    u16 angle;
    u8 pad_c6[6];
    s32 scale;
    u8 pad_d0[0x8c];
    s32 speed;
    s32 spin;
    u8 pad_164[2];
    u16 timer;
} Obj;

extern void func_0202ec9c();
extern void *func_020565f4();
extern void func_0205881c();
extern u16 func_0200978c();
extern s32 func_ov000_021c6294();
extern s16 data_0208d014[];
extern s32 func_0206e730();
extern void func_0203ea8c();
extern void func_0203ec68();
extern s32 func_ov000_021c6294();
extern u8 data_020b0580[];
extern u8 data_021c1518[];

s32 func_ov000_021c850c(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
    case 0:
        self->state = 1;
        break;
    case 1: {
        Vec3 pos;
        Vec3 from;
        Vec3 to;

        if (self->se != -1) {
            func_0202ec9c(data_020b0580, self->se, self->seArg, 0x7F, 0);
        }
        func_0205881c(func_020565f4(data_021c1518), &pos);
        to = pos;
        from = self->pos;
        self->angle = func_0200978c(to.y - from.y, to.x - from.x) - 0x4000;
        func_0203ec68(self->sprite, self->scale, self->scale);
        self->speed = 0x3000;
        self->flags.b0 = 1;
        self->state = 2;
        break;
    }
    case 2:
        self->pos.x += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2 + 1] + 0x800) >> 12);
        self->pos.y += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2] + 0x800) >> 12);
        if (self->speed > 0x80) {
            self->speed -= 0x100;
        }
        if (self->scale > 0x100) {
            self->scale -= 0x80;
            func_0203ec68(self->sprite, self->scale, self->scale);
            if (self->scale < 0x800) {
                self->spin >>= 1;
            }
        } else {
            self->state = 3;
        }
        if (func_ov000_021c6294(self) != 0) {
            self->state = 3;
        }
        if (self->timer-- == 0) {
            self->state = 3;
        }
        break;
    case 3:
        self->state = 4;
        break;
    case 4:
        ret = 1;
        break;
    }
    return ret;
}
