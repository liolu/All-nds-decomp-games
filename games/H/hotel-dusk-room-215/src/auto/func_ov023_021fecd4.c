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

s32 func_02081550();
s32 func_02009854();
s32 func_ov023_02200434();
void func_02026b98();
void func_020264d8();
void func_02064dc4();
void func_02026e68();
void func_02026c20();
s32 func_020097dc();
void func_0200a2f0();
s32 func_020b821c();
void func_0200a060();
void func_ov023_0220030c();
extern u8 data_0210bc08[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];

s32 func_ov023_021fecd4(Obj *self) {
    switch (self->state) {
        case 0:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state++;
            }
            break;
        case 1:
            if (func_02009854(data_020fd85a) != 0 && func_ov023_02200434(self) != 0) {
                self->state = 500;
            }
            break;
        case 2:
            if (self->timer > 0) {
                self->timer--;
                self->x += 0.5f;
            } else {
                func_02026b98(self->ctx, 0x3C);
                func_020264d8(self->ctx, -1);
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            if (self->timer > 0) {
                self->timer--;
            } else {
                func_02064dc4(self);
                func_02026e68(self->ctx, 0);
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
                func_02026c20(self->ctx, 0x3C);
                self->state++;
            }
            break;
        case 6:
            if (func_02081550(data_0210bc08, 0) != 0) {
                return 1;
            }
            break;
        case 500:
            if (func_020097dc(data_020fd85a) == 0) {
                self->state = 1;
                func_0200a2f0(data_020fdc60, 1, 5, 0x27);
            } else {
                self->x = self->x + (f32) self->dx;
                self->y = self->y + (f32) self->dy;
                if (self->dx != 0) {
                    if (func_020b821c(0x27, 1) == 0) {
                        func_0200a060(data_020fdc60, 1, 0x27);
                    }
                }
                if (self->x - 27.0f >= 32.0f) {
                    self->state = 2;
                    self->timer = 0x1E;
                }
            }
            break;
    }
    func_ov023_0220030c(self);
    return 0;
}
