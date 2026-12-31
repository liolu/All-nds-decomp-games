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
    u8 pad_24[0x3c];
    s32 se;
    u8 pad_64[0x2c];
    u32 state;
    u16 count;
    u16 wait;
    s32 unk98;
    s32 unk9c;
    u8 pad_a0[8];
    s32 x;
    s32 y;
    u8 pad_b0[0x14];
    u16 angle;
    u8 pad_c6[2];
    s32 speed;
    u8 pad_cc[0xa8];
    s32 index;
} Obj;

extern void func_0203ec40();
extern void func_0203ea8c();
extern void func_0203ea9c();
extern s32 func_0202ec9c();
extern s32 func_0202f084();
extern void func_0202ee88();
extern s32 func_ov000_021c6294();
extern s16 data_0208d014[];
extern u8 data_020b0580[];

s32 func_ov000_021c7f44(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
    case 0:
        self->count = 0;
        self->wait = 0;
        self->unk98 = 0;
        self->unk9c = 0;
        if (self->index >= 0x14) {
            self->angle = 0xFFFF - (self->index - 0x14) * 0xF00;
        } else if (self->index >= 0x10) {
            self->angle = 0x3800 - (self->index - 0x10) * 0xF00;
        } else if (self->index >= 0xC) {
            self->angle = (self->index - 0xC) * 0xF00;
        } else if (self->index >= 8) {
            self->angle = (self->index - 8) * 0xF00 + 0xC800;
        } else if (self->index >= 4) {
            self->angle = 0xFFFF - (self->index - 4) * 0xF00;
        } else {
            self->angle = 0x3800 - self->index * 0xF00;
        }
        self->speed = 0x800;
        func_0203ec40(self->sprite, self->angle);
        func_0203ea8c(self->sprite);
        self->flags.b0 = 1;
        self->se = func_0202ec9c(data_020b0580, 0x14, 1, 0x7F, 0);
        self->state = 2;
        break;
    case 2:
        self->x += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2 + 1] + 0x800) >> 12);
        self->y += (s32) (((s64) self->speed * data_0208d014[((u16) (self->angle + 0x4000) >> 4) * 2] + 0x800) >> 12);
        self->speed += 0x80;
        if (self->speed > 0x1C00) {
            self->speed = 0x1C00;
        }
        if (func_ov000_021c6294(self) != 0) {
            self->flags.b0 = 0;
            func_0203ea9c(self->sprite);
            self->state = 3;
        }
        break;
    case 3:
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
