#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    u8 touched;
    u8 moved;
    u8 pad_2AA[0x66];
    s32 selected;
    s32 unk_314;
    s32 state;
    s32 step;
    u8 pad_320[0x24];
    s32 offsetX;
    s32 offsetY;
    u8 pad_34C[0x110];
    f32 x[11];
    f32 y[11];
    f32 depth[11];
} Self;

typedef struct {
    s32 timer;
    f32 startY;
    f32 returnY;
    f32 speed;
    s32 unk_10;
    s32 state;
    s32 count;
} Config;

extern Config data_ov013_02205460;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210f110;
s32 func_02009870(void *);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_020274f4();
void func_02027530();
void func_02027c78();
void func_02027cbc();
void func_02027f04();
s32 func_02082d64();
s32 func_ov013_0220072c(Self *self);
f32 func_ov013_02200940(Self *self, s32);
f32 func_ov013_02200964(Self *self, f32);
f32 func_ov013_02200984(Self *self, s32);
f32 func_ov013_022009b4(Self *self, f32);
s32 func_ov013_02201298(Self *self, f32 *x, f32 *y);
s32 func_ov013_022016c0(Self *self, f32 x, f32 y, s32 all);
void func_ov013_022017c8(Self *self);
void func_ov013_02203a60(Self *self, s32, f32 x, f32 y);
s32 func_ov013_02203f94(Self *self, f32 x, f32 y);
void func_ov013_022011b0(Self *self);
void func_ov013_022015c4(Self *self);

s32 func_ov013_02200cb8(Self *self) {
    s32 result = 0;
    s32 previous;
    s32 done;
    s16 touchX;
    s16 touchY;
    f32 x;
    f32 y;

    if (self->step > 0 && self->step < 8) {
        result = func_ov013_0220072c(self);
    }
    switch (self->step) {
        case 0:
            func_02027c78(self->unk_00C, 0x3C);
            func_020274f4(self->unk_00C, -1);
            func_ov013_02203a60(self, 0, self->x[self->selected], self->y[self->selected]);
            data_ov013_02205460.unk_10 = 2;
            self->offsetX              = 0;
            self->offsetY              = 0;
            data_ov013_02205460.timer  = 0x3C;
            func_ov013_022011b0(self);
            data_ov013_02205460.state = 0;
            data_ov013_02205460.speed = func_ov013_022009b4(self, 138.0f);
            self->touched             = 0;
            self->moved               = 0;
            self->step++;
            break;
        case 1:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                self->step++;
            }
            break;
        case 2:
            func_ov013_022017c8(self);
            previous = self->selected;
            if (func_020098e8(&data_02100d3a) != 0) {
                touchX         = func_020099b4(&data_02100d3a);
                touchY         = func_020099f4(&data_02100d3a);
                x              = func_ov013_02200940(self, touchX) + (f32) self->offsetX / 4096.0f;
                y              = func_ov013_02200984(self, touchY) + (f32) self->offsetY / 4096.0f;
                self->selected = func_ov013_022016c0(self, x, y, 0);
                func_ov013_02203a60(self, 0, self->x[self->selected], self->y[self->selected]);
                if (func_ov013_02203f94(self, x, y) != 0 && self->depth[self->selected] < 1.011f) {
                    self->touched = 1;
                }
            }
            if (self->touched != 0 && func_02009870(&data_02100d3a) != 0) {
                touchX = func_020099b4(&data_02100d3a);
                touchY = func_020099f4(&data_02100d3a);
                x      = func_ov013_02200940(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_02200984(self, touchY) + (f32) self->offsetY / 4096.0f;
                if (previous != self->selected) {
                    func_ov013_022015c4(self);
                }
                func_ov013_02203a60(self, 0, self->x[self->selected], self->y[self->selected]);
                if (self->depth[self->selected] < 1.011f) {
                    if (self->moved == 0) {
                        self->moved = 1;
                    }
                    self->x[self->selected] = func_ov013_02200964(self, (f32) touchX) + (f32) self->offsetX / 4096.0f;
                    self->y[self->selected] = func_ov013_022009b4(self, (f32) touchY) + (f32) self->offsetY / 4096.0f;
                }
            } else {
                if (self->moved != 0) {
                    data_ov013_02205460.unk_10 = 4;
                    self->step++;
                }
                self->touched = 0;
            }
            if (data_ov013_02205460.count <= 0) {
                self->step = 4;
            }
            break;
        case 3:
            done = func_ov013_02201298(self, &self->x[self->selected], &self->y[self->selected]);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                self->depth[self->selected] = 1.011f + 0.001f * (f32) data_ov013_02205460.count;
                data_ov013_02205460.count--;
                func_02027f04(self->unk_00C, 1);
            }
            data_ov013_02205460.unk_10 = 2;
            self->moved                = 0;
            self->step--;
            break;
        case 4:
            data_ov013_02205460.timer--;
            if (data_ov013_02205460.timer < 0) {
                self->step++;
            }
            break;
        case 5:
            func_02027cbc(self->unk_00C, 0x3C);
            func_02027530(self->unk_00C, -1);
            self->step++;
            break;
        case 6:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                self->step = 8;
            }
            break;
        case 7:
            break;
        case 8:
            self->step = 0;
            self->state++;
            break;
    }
    return result;
}
