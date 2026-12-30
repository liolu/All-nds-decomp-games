#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x42E];
    s16 state;
    s16 timer;
    u8 pad_43E[0x22];
    s16 dx;
    s16 dy;
    s32 pad_464[2];
    f32 x;
    f32 y;
    u8 pad_474[0x52];
    s16 fade;
} Obj;

s32 func_020819a0();
s32 func_0200983c();
s32 func_ov023_022004b4();
void func_02026c78();
void func_020265b8();
void func_02065278();
void func_02026f48();
void func_02026d00();
s32 func_020097c4();
void func_0200a30c();
s32 func_020b8508();
void func_0200a048();
void func_ov023_0220038c();
extern u8 data_0210bc88[];
extern u8 data_020fdd5a[];
extern u8 data_020fe160[];

s32 func_ov023_021fed54(Obj *self) {
    switch (self->state) {
        case 0:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->state++;
            }
            break;
        case 1:
            if (func_0200983c(data_020fdd5a) != 0 && func_ov023_022004b4(self) != 0) {
                self->state = 500;
            }
            break;
        case 2:
            if (self->timer > 0) {
                self->timer--;
                self->x += 0.5f;
            } else {
                func_02026c78(self->ctx, 0x3C);
                func_020265b8(self->ctx, -1);
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            if (self->timer > 0) {
                self->timer--;
            } else {
                func_02065278(self);
                func_02026f48(self->ctx, 0);
                self->timer = 0x78;
                self->state++;
            }
            break;
        case 4:
            if (self->timer > 0) {
                self->timer--;
            } else {
                self->state++;
            }
            break;
        case 5:
            self->timer++;
            if (self->timer % 4 == 0) {
                if (self->fade < 0x1F) {
                    self->fade++;
                }
            }
            if (self->timer >= 300) {
                func_02026d00(self->ctx, 0x3C);
                self->state++;
            }
            break;
        case 6:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                return 1;
            }
            break;
        case 500:
            if (func_020097c4(data_020fdd5a) == 0) {
                self->state = 1;
                func_0200a30c(data_020fe160, 1, 5, 0x27);
            } else {
                self->x = self->x + (f32) self->dx;
                self->y = self->y + (f32) self->dy;
                if (self->dx != 0) {
                    if (func_020b8508(0x27, 1) == 0) {
                        func_0200a048(data_020fe160, 1, 0x27);
                    }
                }
                if (self->x - 27.0f >= 32.0f) {
                    self->state = 2;
                    self->timer = 0x1E;
                }
            }
            break;
    }
    func_ov023_0220038c(self);
    return 0;
}
