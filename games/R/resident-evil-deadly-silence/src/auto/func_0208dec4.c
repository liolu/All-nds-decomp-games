/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u32 data_0211fd64[];

typedef struct {
    u8 unk_00[0xC];
    u32 time;
    u16 shots;
    u16 unk12;
    u16 hits;
    u16 unk16;
} Stats;

extern s32 data_0211fdd4[];

s32 func_0208dec4(Stats *arg0) {
    u32 time = arg0->time;
    u8 i;

    s8 rate;
    rate = (s32) (500 - time) * 100 / 500;

    for (i = 0; i < 8; i++) {
        if (time > data_0211fd64[i]) {
            return data_0211fdd4[i + 0x3A] * rate;
        }
    }
    for (i = 8; i < 28; i++) {
        if (time > data_0211fd64[i]) {
            break;
        }
    }
    return data_0211fdd4[i + 0x3A];
}
