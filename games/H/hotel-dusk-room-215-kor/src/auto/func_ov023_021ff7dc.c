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

s32 func_02082270();
s32 func_0200982c();
s32 func_ov023_02200f3c();
void func_02027610();
void func_02026ed4();
void func_0206598c();
void func_020278e0();
void func_02027698();
s32 func_020097b4();
void func_0200a300();
s32 func_020b928c();
void func_0200a038();
void func_ov023_02200e14();
extern u8 data_0210c074[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];

s32 func_ov023_021ff7dc(Obj *self) {
    switch (self->state) {
        case 0:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->state++;
            }
            break;
        case 1:
            if (func_0200982c(data_020fdc9a) != 0 && func_ov023_02200f3c(self) != 0) {
                self->state = 500;
            }
            break;
        case 2:
            if (self->timer > 0) {
                self->timer--;
                self->x += 0.5f;
            } else {
                func_02027610(self->ctx, 0x3C);
                func_02026ed4(self->ctx, -1);
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            if (self->timer > 0) {
                self->timer--;
            } else {
                func_0206598c(self);
                func_020278e0(self->ctx, 0);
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
                func_02027698(self->ctx, 0x3C);
                self->state++;
            }
            break;
        case 6:
            if (func_02082270(data_0210c074, 0) != 0) {
                return 1;
            }
            break;
        case 500:
            if (func_020097b4(data_020fdc9a) == 0) {
                self->state = 1;
                func_0200a300(data_020fe0a0, 1, 5, 0x27);
            } else {
                self->x = self->x + (f32) self->dx;
                self->y = self->y + (f32) self->dy;
                if (self->dx != 0) {
                    if (func_020b928c(0x27, 1) == 0) {
                        func_0200a038(data_020fe0a0, 1, 0x27);
                    }
                }
                if (self->x - 27.0f >= 32.0f) {
                    self->state = 2;
                    self->timer = 0x1E;
                }
            }
            break;
    }
    func_ov023_02200e14(self);
    return 0;
}
