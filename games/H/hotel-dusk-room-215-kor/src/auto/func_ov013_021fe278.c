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

extern Config data_ov013_022029a0;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_0210c074;
s32 func_020097b4(void *);
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_02026e98();
void func_02026ed4();
void func_02027654();
void func_02027698();
void func_020278e0();
s32 func_02082270();
s32 func_ov013_021fdcec(Self *self);
f32 func_ov013_021fdf00(Self *self, s32);
f32 func_ov013_021fdf24(Self *self, f32);
f32 func_ov013_021fdf44(Self *self, s32);
f32 func_ov013_021fdf74(Self *self, f32);
s32 func_ov013_021fe858(Self *self, f32 *x, f32 *y);
s32 func_ov013_021fec80(Self *self, f32 x, f32 y, s32 all);
void func_ov013_021fed88(Self *self);
void func_ov013_02201020(Self *self, s32, f32 x, f32 y);
s32 func_ov013_02201554(Self *self, f32 x, f32 y);
void func_ov013_021fe770(Self *self);
void func_ov013_021feb84(Self *self);

s32 func_ov013_021fe278(Self *self) {
    s32 result = 0;
    s32 previous;
    s32 done;
    s16 touchX;
    s16 touchY;
    f32 x;
    f32 y;

    if (self->step > 0 && self->step < 8) {
        result = func_ov013_021fdcec(self);
    }
    switch (self->step) {
        case 0:
            func_02027654(self->unk_00C, 0x3C);
            func_02026e98(self->unk_00C, -1);
            func_ov013_02201020(self, 0, self->x[self->selected], self->y[self->selected]);
            data_ov013_022029a0.unk_10 = 2;
            self->offsetX              = 0;
            self->offsetY              = 0;
            data_ov013_022029a0.timer  = 0x3C;
            func_ov013_021fe770(self);
            data_ov013_022029a0.state = 0;
            data_ov013_022029a0.speed = func_ov013_021fdf74(self, 138.0f);
            self->touched             = 0;
            self->moved               = 0;
            self->step++;
            break;
        case 1:
            if (func_02082270(&data_0210c074, 0) != 0) {
                self->step++;
            }
            break;
        case 2:
            func_ov013_021fed88(self);
            previous = self->selected;
            if (func_0200982c(&data_020fdc9a) != 0) {
                touchX         = func_020098f8(&data_020fdc9a);
                touchY         = func_02009938(&data_020fdc9a);
                x              = func_ov013_021fdf00(self, touchX) + (f32) self->offsetX / 4096.0f;
                y              = func_ov013_021fdf44(self, touchY) + (f32) self->offsetY / 4096.0f;
                self->selected = func_ov013_021fec80(self, x, y, 0);
                func_ov013_02201020(self, 0, self->x[self->selected], self->y[self->selected]);
                if (func_ov013_02201554(self, x, y) != 0 && self->depth[self->selected] < 1.011f) {
                    self->touched = 1;
                }
            }
            if (self->touched != 0 && func_020097b4(&data_020fdc9a) != 0) {
                touchX = func_020098f8(&data_020fdc9a);
                touchY = func_02009938(&data_020fdc9a);
                x      = func_ov013_021fdf00(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fdf44(self, touchY) + (f32) self->offsetY / 4096.0f;
                if (previous != self->selected) {
                    func_ov013_021feb84(self);
                }
                func_ov013_02201020(self, 0, self->x[self->selected], self->y[self->selected]);
                if (self->depth[self->selected] < 1.011f) {
                    if (self->moved == 0) {
                        self->moved = 1;
                    }
                    self->x[self->selected] = func_ov013_021fdf24(self, (f32) touchX) + (f32) self->offsetX / 4096.0f;
                    self->y[self->selected] = func_ov013_021fdf74(self, (f32) touchY) + (f32) self->offsetY / 4096.0f;
                }
            } else {
                if (self->moved != 0) {
                    data_ov013_022029a0.unk_10 = 4;
                    self->step++;
                }
                self->touched = 0;
            }
            if (data_ov013_022029a0.count <= 0) {
                self->step = 4;
            }
            break;
        case 3:
            done = func_ov013_021fe858(self, &self->x[self->selected], &self->y[self->selected]);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                self->depth[self->selected] = 1.011f + 0.001f * (f32) data_ov013_022029a0.count;
                data_ov013_022029a0.count--;
                func_020278e0(self->unk_00C, 1);
            }
            data_ov013_022029a0.unk_10 = 2;
            self->moved                = 0;
            self->step--;
            break;
        case 4:
            data_ov013_022029a0.timer--;
            if (data_ov013_022029a0.timer < 0) {
                self->step++;
            }
            break;
        case 5:
            func_02027698(self->unk_00C, 0x3C);
            func_02026ed4(self->unk_00C, -1);
            self->step++;
            break;
        case 6:
            if (func_02082270(&data_0210c074, 0) != 0) {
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
