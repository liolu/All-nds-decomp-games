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

s32 func_02082d64();
s32 func_020098e8();
s32 func_ov023_0220397c();
void func_02027c34();
void func_02027530();
void func_02065cb4();
void func_02027f04();
void func_02027cbc();
s32 func_02009870();
void func_0200a3b8();
s32 func_020ba2c0();
void func_0200a0f4();
void func_ov023_02203854();
extern u8 data_0210f110[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];

s32 func_ov023_0220221c(Obj *self) {
    switch (self->state) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->state++;
            }
            break;
        case 1:
            if (func_020098e8(data_02100d3a) != 0 && func_ov023_0220397c(self) != 0) {
                self->state = 500;
            }
            break;
        case 2:
            if (self->timer > 0) {
                self->timer--;
                self->x += 0.5f;
            } else {
                func_02027c34(self->ctx, 0x3C);
                func_02027530(self->ctx, -1);
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            if (self->timer > 0) {
                self->timer--;
            } else {
                func_02065cb4(self);
                func_02027f04(self->ctx, 0);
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
                func_02027cbc(self->ctx, 0x3C);
                self->state++;
            }
            break;
        case 6:
            if (func_02082d64(data_0210f110, 0) != 0) {
                return 1;
            }
            break;
        case 500:
            if (func_02009870(data_02100d3a) == 0) {
                self->state = 1;
                func_0200a3b8(data_02101140, 1, 5, 0x27);
            } else {
                self->x = self->x + (f32) self->dx;
                self->y = self->y + (f32) self->dy;
                if (self->dx != 0) {
                    if (func_020ba2c0(0x27, 1) == 0) {
                        func_0200a0f4(data_02101140, 1, 0x27);
                    }
                }
                if (self->x - 27.0f >= 32.0f) {
                    self->state = 2;
                    self->timer = 0x1E;
                }
            }
            break;
    }
    func_ov023_02203854(self);
    return 0;
}
