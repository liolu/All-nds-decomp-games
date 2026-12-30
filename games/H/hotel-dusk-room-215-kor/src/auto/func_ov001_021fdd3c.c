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

s32 func_020097b4();
s32 func_020098f8();
s32 func_02009938();
extern M2C_UNK data_020fdc9a;
extern s16 data_ov001_021ff204[];
extern s16 data_ov001_021ff20c[];
extern s16 data_ov001_021ff214[];
extern s16 data_ov001_021ff21c[];

s32 func_ov001_021fdd3c(Scene *self) {
    s16 x;
    s16 y;
    s32 i;

    if (func_020097b4(&data_020fdc9a)) {
        x = func_020098f8(&data_020fdc9a);
        y = func_02009938(&data_020fdc9a);
        if (x - self->touchX > 1) {
            for (i = 0; i < 4; i++) {
                if (x >= data_ov001_021ff20c[i] && x <= data_ov001_021ff20c[i] + data_ov001_021ff204[i] &&
                    y >= data_ov001_021ff21c[i] && y <= data_ov001_021ff21c[i] + data_ov001_021ff214[i]) {
                    if (self->pulled[i] == 0) {
                        self->pulled[i] = 1;
                        self->mode      = 2;
                        self->step      = 0;
                    }
                }
            }
        }
        self->touchX = x;
        self->touchY = y;
    } else {
        self->touchX = 0xC0;
        self->touchY = 0x100;
    }
    return 0;
}
