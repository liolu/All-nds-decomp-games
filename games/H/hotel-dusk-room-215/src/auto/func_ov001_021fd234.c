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

s32 func_020097dc();
s32 func_02009920();
s32 func_02009960();
extern M2C_UNK data_020fd85a;
extern s16 data_ov001_021fe700[];
extern s16 data_ov001_021fe708[];
extern s16 data_ov001_021fe710[];
extern s16 data_ov001_021fe718[];

s32 func_ov001_021fd234(Scene *self) {
    s16 x;
    s16 y;
    s32 i;

    if (func_020097dc(&data_020fd85a)) {
        x = func_02009920(&data_020fd85a);
        y = func_02009960(&data_020fd85a);
        if (x - self->touchX > 1) {
            for (i = 0; i < 4; i++) {
                if (x >= data_ov001_021fe708[i] && x <= data_ov001_021fe708[i] + data_ov001_021fe700[i] &&
                    y >= data_ov001_021fe718[i] && y <= data_ov001_021fe718[i] + data_ov001_021fe710[i]) {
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
