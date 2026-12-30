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
    f32 pieceX;
    f32 pieceY;
    f32 pieceDepth;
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
void func_02026c78();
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
void func_ov013_021fe300(Self *self);
void func_ov013_02200598(Self *self, s32, f32 x, f32 y);
s32 func_ov013_02200acc(Self *self, f32 x, f32 y);
void func_02064fcc();
void func_02065278();

typedef struct {
    u8 unk_00[0x110];
} Archive;

extern u8 data_020fea78[];
extern M2C_UNK *data_ov013_02201ba0[];
extern M2C_UNK data_ov013_02201f14;
extern M2C_UNK data_ov013_02201f34;
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, void *, void *);
s32 func_01ff98f8(Archive *);
s32 func_020833ec(void *, s32, s16, void *, void *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);

s32 func_ov013_021fe3a0(Self *self) {
    Archive archive;
    s32 result = 0;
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
            self->offsetX             = 0;
            self->offsetY             = 0;
            data_ov013_02201f80.timer = 0x5A;
            self->pieceX              = func_ov013_021fd49c(self, 96.0f);
            self->pieceY              = func_ov013_021fd4ec(self, 192.0f);
            self->pieceDepth          = 0.9f;
            self->selected            = 10;
            self->touched             = 0;
            self->moved               = 0;
            self->step++;
            break;
        case 1:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                self->step++;
                func_02064fcc(self, 1, 0x14);
            }
            break;
        case 2:
            func_ov013_021fe300(self);
            if (func_0200983c(&data_020fdd5a) != 0) {
                touchX = func_02009908(&data_020fdd5a);
                touchY = func_02009948(&data_020fdd5a);
                x      = func_ov013_021fd478(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fd4bc(self, touchY) + (f32) self->offsetY / 4096.0f;
                func_ov013_02200598(self, 0, self->pieceX, self->pieceY);
                if (func_ov013_02200acc(self, x, y) != 0) {
                    self->touched = 1;
                }
            }
            if (self->touched != 0 && func_020097c4(&data_020fdd5a) != 0) {
                touchX = func_02009908(&data_020fdd5a);
                touchY = func_02009948(&data_020fdd5a);
                x      = func_ov013_021fd478(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fd4bc(self, touchY) + (f32) self->offsetY / 4096.0f;
                func_ov013_02200598(self, 0, self->pieceX, self->pieceY);
                if (func_ov013_02200acc(self, x, y) != 0) {
                    if (self->moved == 0) {
                        self->moved = 1;
                    }
                    self->pieceX = func_ov013_021fd49c(self, (f32) touchX) + (f32) self->offsetX / 4096.0f;
                    self->pieceY = func_ov013_021fd4ec(self, (f32) touchY) + (f32) self->offsetY / 4096.0f;
                }
            } else {
                if (self->moved != 0) {
                    self->step++;
                }
                self->touched = 0;
            }
            break;
        case 3:
            done = func_ov013_021fddd0(self, &self->pieceX, &self->pieceY);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                self->step++;
                func_02026c78(self->unk_00C, 0x3C);
                func_020265b8(self->unk_00C, -1);
                func_02026f48(self->unk_00C, 0);
                data_ov013_02201f80.timer = 0;
            } else {
                self->step--;
            }
            self->moved = 0;
            break;
        case 4:
            data_ov013_02201f80.timer--;
            if (data_ov013_02201f80.timer < 0) {
                data_ov013_02201f80.timer = 0x78;
                func_02065278(self);
                self->step++;
            }
            break;
        case 5:
            data_ov013_02201f80.timer--;
            if (data_ov013_02201f80.timer < 0) {
                func_02026d00(self->unk_00C, 0x3C);
                self->step++;
            }
            break;
        case 6:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                func_020840a4(data_020fea78, 6, 0, 1, 1);
                func_02083870(data_020fea78, 6, 0);
                func_01ff9878(&archive);
                func_01ff9880(&archive, &data_ov013_02201f14, &data_ov013_02201f34);
                func_020833ec(data_020fea78, 6, 0x10, data_ov013_02201ba0[0x47], 0, &archive);
                func_0208394c(data_020fea78, 6, 0x10, -1, -1);
                func_01ff98f8(&archive);
                self->step = 8;
                func_01ff987c(&archive);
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
