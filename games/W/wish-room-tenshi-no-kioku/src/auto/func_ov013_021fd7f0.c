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

extern Config data_ov013_02201f80;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_0210bc88;
s32 func_020097c4(void *);
s32 func_0200983c(void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0202657c();
void func_020265b8();
void func_02026cbc();
void func_02026d00();
void func_02026f48();
s32 func_020819a0();
s32 func_ov013_021fd264(Self *self);
f32 func_ov013_021fd478(Self *self, s32);
f32 func_ov013_021fd49c(Self *self, f32);
f32 func_ov013_021fd4bc(Self *self, s32);
f32 func_ov013_021fd4ec(Self *self, f32);
s32 func_ov013_021fddd0(Self *self, f32 *x, f32 *y);
s32 func_ov013_021fe1f8(Self *self, f32 x, f32 y, s32 all);
void func_ov013_021fe300(Self *self);
void func_ov013_02200598(Self *self, s32, f32 x, f32 y);
s32 func_ov013_02200acc(Self *self, f32 x, f32 y);
void func_ov013_021fdce8(Self *self);
void func_ov013_021fe0fc(Self *self);

s32 func_ov013_021fd7f0(Self *self) {
    s32 result = 0;
    s32 previous;
    s32 done;
    s16 touchX;
    s16 touchY;
    f32 x;
    f32 y;

    if (self->step > 0 && self->step < 8) {
        result = func_ov013_021fd264(self);
    }
    switch (self->step) {
        case 0:
            func_02026cbc(self->unk_00C, 0x3C);
            func_0202657c(self->unk_00C, -1);
            func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
            data_ov013_02201f80.unk_10 = 2;
            self->offsetX              = 0;
            self->offsetY              = 0;
            data_ov013_02201f80.timer  = 0x3C;
            func_ov013_021fdce8(self);
            data_ov013_02201f80.state = 0;
            data_ov013_02201f80.speed = func_ov013_021fd4ec(self, 138.0f);
            self->touched             = 0;
            self->moved               = 0;
            self->step++;
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                self->step++;
            }
            break;
        case 2:
            func_ov013_021fe300(self);
            previous = self->selected;
            if (func_0200983c(&data_020fdd5a) != 0) {
                touchX         = func_02009908(&data_020fdd5a);
                touchY         = func_02009948(&data_020fdd5a);
                x              = func_ov013_021fd478(self, touchX) + (f32) self->offsetX / 4096.0f;
                y              = func_ov013_021fd4bc(self, touchY) + (f32) self->offsetY / 4096.0f;
                self->selected = func_ov013_021fe1f8(self, x, y, 0);
                func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
                if (func_ov013_02200acc(self, x, y) != 0 && self->depth[self->selected] < 1.011f) {
                    self->touched = 1;
                }
            }
            if (self->touched != 0 && func_020097c4(&data_020fdd5a) != 0) {
                touchX = func_02009908(&data_020fdd5a);
                touchY = func_02009948(&data_020fdd5a);
                x      = func_ov013_021fd478(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fd4bc(self, touchY) + (f32) self->offsetY / 4096.0f;
                if (previous != self->selected) {
                    func_ov013_021fe0fc(self);
                }
                func_ov013_02200598(self, 0, self->x[self->selected], self->y[self->selected]);
                if (self->depth[self->selected] < 1.011f) {
                    if (self->moved == 0) {
                        self->moved = 1;
                    }
                    self->x[self->selected] = func_ov013_021fd49c(self, (f32) touchX) + (f32) self->offsetX / 4096.0f;
                    self->y[self->selected] = func_ov013_021fd4ec(self, (f32) touchY) + (f32) self->offsetY / 4096.0f;
                }
            } else {
                if (self->moved != 0) {
                    data_ov013_02201f80.unk_10 = 4;
                    self->step++;
                }
                self->touched = 0;
            }
            if (data_ov013_02201f80.count <= 0) {
                self->step = 4;
            }
            break;
        case 3:
            done = func_ov013_021fddd0(self, &self->x[self->selected], &self->y[self->selected]);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                self->depth[self->selected] = 1.011f + 0.001f * (f32) data_ov013_02201f80.count;
                data_ov013_02201f80.count--;
                func_02026f48(self->unk_00C, 1);
            }
            data_ov013_02201f80.unk_10 = 2;
            self->moved                = 0;
            self->step--;
            break;
        case 4:
            data_ov013_02201f80.timer--;
            if (data_ov013_02201f80.timer < 0) {
                self->step++;
            }
            break;
        case 5:
            func_02026d00(self->unk_00C, 0x3C);
            func_020265b8(self->unk_00C, -1);
            self->step++;
            break;
        case 6:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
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
