/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
} Flags;

typedef struct {
    u8 pad_00[0x10];
    Flags flags;
    u8 pad_14[0xc];
    void *sprite;
    u8 pad_24[0x18];
    void *shadow;
    u8 pad_40[0x20];
    s32 se;
    u8 pad_64[0x2c];
    u32 state;
    u16 count;
    u16 wait;
    u8 pad_98[4];
    s32 unk9c;
    u8 pad_a0[8];
    s32 x;
    s32 y;
    u8 pad_b0[0x10];
    s32 floor;
    u16 angle;
    u8 pad_c6[2];
    s32 speed;
} Obj;

extern s16 func_0202c0c8();
extern void func_0203ec40();
extern void func_0203ea8c();
extern void func_0203ea9c();
extern void func_0203ec00();
extern void func_0203ebdc();
extern void func_02053910();
extern s32 func_0202ec9c();
extern s32 func_0202f084();
extern void func_0202ee88();
extern s16 data_0208d014[];
extern u8 data_020b0580[];
extern void *data_021c1500;

s32 func_ov000_021c7d14(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
    case 0:
        self->wait = 0;
        self->unk9c = 0;
        self->count = func_0202c0c8(8, 0x28);
        self->angle = 0;
        self->speed = 0x1800;
        func_0203ec40(self->sprite, self->angle);
        func_0203ea8c(self->sprite);
        self->floor = (func_0202c0c8(0, 0x32) << 12) + 0x9a000;
        func_0203ec00(self->shadow, 0x10);
        func_0203ea8c(self->shadow);
        self->state = 1;
        break;
    case 1:
        if (self->count-- == 0) {
            self->state = 2;
        }
        break;
    case 2: {
        s32 x;
        s32 y;

        func_02053910(data_021c1500, self->x, self->floor, &x, &y);
        func_0203ebdc(self->shadow, x << 12, y << 12);
        self->y += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2] + 0x800) >> 12);
        if (self->floor - 0x3000 <= self->y) {
            self->flags.b0 = 1;
        }
        self->speed += 0xA0;
        if (self->speed > 0x3800) {
            self->speed = 0x3800;
        }
        if (self->floor <= self->y) {
            self->flags.b0 = 1;
            self->se = func_0202ec9c(data_020b0580, 0x14, 2, 0x7F, 0);
            func_0203ea9c(self->sprite);
            func_0203ea9c(self->shadow);
            self->state = 3;
        }
        break;
    }
    case 3:
        self->flags.b0 = 0;
        if (func_0202f084(data_020b0580, self->se) == 0) {
            func_0202ee88(data_020b0580, self->se);
            self->se = 0;
            self->state = 4;
        }
        break;
    case 4:
        ret = 1;
        break;
    }
    return ret;
}
