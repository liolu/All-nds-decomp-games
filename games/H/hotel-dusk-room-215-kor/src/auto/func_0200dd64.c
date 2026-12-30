#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u16 sound;
    s16 unk_08;
    s16 done;
    s16 state;
    s16 unk_0E;
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;
    u8 unk_14[0x15C];
    s16 unk_170;
    s16 scroll;
    s16 unk_174;
    s16 fade;
    s16 first[2];
    s16 second[2];
    s16 unk_180;
    u8 loaded;
    u8 hasSecond;
} Title;

s32 func_02009834();
void func_02009f04();
void func_02082010();
s32 func_02082270();
void func_0208abf0();
extern u8 data_021f4c58[];
extern u8 data_021f4c68[];
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

s32 func_0200dd64(Title *self) {
    s16 i;

    switch (self->state) {
        case 0:
            if (self->first[0] < 0x1F) {
                self->first[0]++;
            }
            if (self->hasSecond != 0) {
                if (self->second[0] < 0x1F) {
                    self->second[0]++;
                }
            }
            if (self->unk_180 < 0x1F) {
                self->unk_180++;
            }
            if (self->unk_180 >= 0x1F) {
                self->state++;
            }
            break;
        case 1:
            self->unk_0E = 0;
            self->state++;
            break;
        case 2:
            self->unk_12 = 0;
            self->unk_0E++;
            self->state++;
            break;
        case 3:
            if (func_02009834(data_020fdc9a, data_021f4c58) != 0) {
                self->unk_12 = 1;
                self->unk_08 = 0x72;
                func_0208abf0(data_02101f88, self->sound, 0);
                func_02009f04(data_020fe0a0, 0);
                self->state = 4;
            }
            if (self->hasSecond != 0 && func_02009834(data_020fdc9a, data_021f4c68) != 0) {
                self->unk_12 = 2;
                self->unk_10 = 1;
                func_0208abf0(data_02101f88, self->sound, 0);
                self->unk_08 = 0x78;
                func_02009f04(data_020fe0a0, 0);
                self->state = 5;
            }
            break;
        case 4:
            self->first[1] = 0x1F - self->first[0];
            self->first[0]--;
            if (self->first[0] <= 0) {
                self->first[0] = 0;
                self->state    = 6;
            }
            break;
        case 5:
            self->second[1] = 0x1F - self->second[0];
            self->second[0]--;
            if (self->second[0] <= 0) {
                self->second[0] = 0;
                self->state     = 6;
            }
            break;
        case 6:
            for (i = 0; i < 2; i++) {
                if (self->hasSecond != 0) {
                    if (self->second[i] > 0) {
                        self->second[i]--;
                    }
                } else {
                    self->second[i] = 0;
                }
                if (self->first[i] > 0) {
                    self->first[i]--;
                }
            }
            if (self->second[0] == 0 && self->first[0] == 0) {
                self->state++;
                func_02082010(data_0210c074, 0, 0x3F, 2, 0, 0x20, 0);
            }
            break;
        case 7:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->done  = 1;
                self->state = 0;
            }
            break;
    }
    return 0;
}
