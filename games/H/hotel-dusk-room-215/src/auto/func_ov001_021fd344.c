#include "m2c.h"

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x29C];
    s16 mode;
    s16 step;
    s32 unk_2AC;
    s32 timer;
    s16 touchX;
    s16 touchY;
    s16 positions[4];
    u8 pulled[4];
    u8 pad_2C4[0xC03E];
    u8 unk_C302;
    u8 unk_C303;
    u8 unk_C304;
    u8 pad_C305[0x3FF];
    s16 delay;
    s16 sound;
} Scene;

void func_0200a060();
void func_020264d8();
void func_02026b98();
void func_02026c20();
void func_02026e68();
s32 func_02026eb4();
void func_02064b18();
void func_02064dc4();
extern M2C_UNK data_020fdc60;
extern s16 data_ov001_021fe700[];

static inline s32 AllPulled(Scene *self) {
    s32 i;
    s32 all = 1;

    for (i = 0; i < 4; i++) {
        if (self->pulled[i] == 0) {
            all = 0;
            break;
        }
    }
    return all;
}

s32 func_ov001_021fd344(Scene *self) {
    s32 i;
    s32 moving;

    switch (self->step) {
        case 0:
            self->step = 2;
            for (i = 0; i < 4; i++) {
                if (self->pulled[i] != 0 && self->positions[i] < data_ov001_021fe700[i]) {
                    switch (i) {
                        case 0:
                            func_0200a060(&data_020fdc60, 0, 0x19);
                            break;
                        case 1:
                            self->delay = 0x1A;
                            self->sound = 1;
                            break;
                        case 2:
                            self->delay = 2;
                            self->sound = 2;
                            break;
                        case 3:
                            func_0200a060(&data_020fdc60, 3, 0x19);
                            break;
                    }
                    if (self->unk_C304 == 0) {
                        func_02064b18(self, 1, 0x13);
                        self->unk_C304 = 1;
                    }
                }
            }
            break;
        case 1:
            break;
        case 2:
            moving = 0;
            if (self->delay > 0) {
                self->delay--;
                if (self->delay == 0 && self->sound != -1) {
                    func_0200a060(&data_020fdc60, self->sound, 0x19);
                    self->sound = -1;
                }
            }
            for (i = 0; i < 4; i++) {
                if (self->pulled[i] != 0) {
                    if (self->positions[i] < data_ov001_021fe700[i]) {
                        self->positions[i] += 2;
                        moving = 1;
                    }
                }
            }
            if (moving == 0) {
                self->step = 3;
            }
            break;
        case 3:
            if (AllPulled(self)) {
                self->step = 4;
                func_02026b98(self->unk_C, 0x3C);
                func_020264d8(self->unk_C, -1);
            } else {
                self->mode = 1;
                self->step = 0;
            }
            break;
        case 4:
            self->timer++;
            if (self->timer > 0) {
                self->step  = 0;
                self->timer = 0;
                if (AllPulled(self)) {
                    self->step = 5;
                    func_02064dc4(self);
                }
            }
            break;
        case 5:
            self->timer++;
            if (self->timer > 0x78) {
                self->step  = 0;
                self->timer = 0;
                func_02026c20(self->unk_C, 0x3C);
                self->mode = 4;
                self->step = 0;
                if (func_02026eb4(self->unk_C)) {
                    func_02026e68(self->unk_C, 0);
                }
            }
            break;
    }
    return 0;
}
