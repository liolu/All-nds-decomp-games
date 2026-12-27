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

extern Config data_ov013_02201f00;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_0210bc08;
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0202649c();
void func_020264d8();
void func_02026b98();
void func_02026bdc();
void func_02026c20();
void func_02026e68();
s32 func_02081550();
s32 func_ov013_021fd1e4(Self *self);
f32 func_ov013_021fd3f8(Self *self, s32);
f32 func_ov013_021fd41c(Self *self, f32);
f32 func_ov013_021fd43c(Self *self, s32);
f32 func_ov013_021fd46c(Self *self, f32);
s32 func_ov013_021fdd50(Self *self, f32 *x, f32 *y);
void func_ov013_021fe280(Self *self);
void func_ov013_02200518(Self *self, s32, f32 x, f32 y);
s32 func_ov013_02200a4c(Self *self, f32 x, f32 y);
void func_02064b18();
void func_02064dc4();

typedef struct {
    u8 unk_00[0x110];
} Archive;

extern u8 data_020fe578[];
extern M2C_UNK *data_ov013_02201b20[];
extern M2C_UNK data_ov013_02201e94;
extern M2C_UNK data_ov013_02201eb4;
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, void *, void *);
s32 func_01ff98f8(Archive *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);

s32 func_ov013_021fe320(Self *self) {
    Archive archive;
    s32 result = 0;
    s32 done;
    s16 touchX;
    s16 touchY;
    f32 x;
    f32 y;

    if (self->step > 0 && self->step < 8) {
        result = func_ov013_021fd1e4(self);
    }
    switch (self->step) {
        case 0:
            func_02026bdc(self->unk_00C, 0x3C);
            func_0202649c(self->unk_00C, -1);
            self->offsetX             = 0;
            self->offsetY             = 0;
            data_ov013_02201f00.timer = 0x5A;
            self->pieceX              = func_ov013_021fd41c(self, 96.0f);
            self->pieceY              = func_ov013_021fd46c(self, 192.0f);
            self->pieceDepth          = 0.9f;
            self->selected            = 10;
            self->touched             = 0;
            self->moved               = 0;
            self->step++;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                self->step++;
                func_02064b18(self, 1, 0x14);
            }
            break;
        case 2:
            func_ov013_021fe280(self);
            if (func_02009854(&data_020fd85a) != 0) {
                touchX = func_02009920(&data_020fd85a);
                touchY = func_02009960(&data_020fd85a);
                x      = func_ov013_021fd3f8(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fd43c(self, touchY) + (f32) self->offsetY / 4096.0f;
                func_ov013_02200518(self, 0, self->pieceX, self->pieceY);
                if (func_ov013_02200a4c(self, x, y) != 0) {
                    self->touched = 1;
                }
            }
            if (self->touched != 0 && func_020097dc(&data_020fd85a) != 0) {
                touchX = func_02009920(&data_020fd85a);
                touchY = func_02009960(&data_020fd85a);
                x      = func_ov013_021fd3f8(self, touchX) + (f32) self->offsetX / 4096.0f;
                y      = func_ov013_021fd43c(self, touchY) + (f32) self->offsetY / 4096.0f;
                func_ov013_02200518(self, 0, self->pieceX, self->pieceY);
                if (func_ov013_02200a4c(self, x, y) != 0) {
                    if (self->moved == 0) {
                        self->moved = 1;
                    }
                    self->pieceX = func_ov013_021fd41c(self, (f32) touchX) + (f32) self->offsetX / 4096.0f;
                    self->pieceY = func_ov013_021fd46c(self, (f32) touchY) + (f32) self->offsetY / 4096.0f;
                }
            } else {
                if (self->moved != 0) {
                    self->step++;
                }
                self->touched = 0;
            }
            break;
        case 3:
            done = func_ov013_021fdd50(self, &self->pieceX, &self->pieceY);
            if (done == 0) {
                break;
            }
            if (done == 2) {
                self->step++;
                func_02026b98(self->unk_00C, 0x3C);
                func_020264d8(self->unk_00C, -1);
                func_02026e68(self->unk_00C, 0);
                data_ov013_02201f00.timer = 0;
            } else {
                self->step--;
            }
            self->moved = 0;
            break;
        case 4:
            data_ov013_02201f00.timer--;
            if (data_ov013_02201f00.timer < 0) {
                data_ov013_02201f00.timer = 0x78;
                func_02064dc4(self);
                self->step++;
            }
            break;
        case 5:
            data_ov013_02201f00.timer--;
            if (data_ov013_02201f00.timer < 0) {
                func_02026c20(self->unk_00C, 0x3C);
                self->step++;
            }
            break;
        case 6:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                func_02083c54(data_020fe578, 6, 0, 1, 1);
                func_02083420(data_020fe578, 6, 0);
                func_01ff9878(&archive);
                func_01ff9880(&archive, &data_ov013_02201e94, &data_ov013_02201eb4);
                func_02082f9c(data_020fe578, 6, 0x10, data_ov013_02201b20[0x47], 0, &archive);
                func_020834fc(data_020fe578, 6, 0x10, -1, -1);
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
