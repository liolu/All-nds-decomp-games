/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u32 data_0211fd08[];

typedef struct {
    u8 unk_00[0xC];
    u32 time;
    u16 shots;
    u16 unk12;
    u16 hits;
    u16 unk16;
} Stats;

extern s32 data_0211fdd4[];

s32 func_0208df64(Stats *arg0) {
    u8 rate;
    u8 i;

    if (arg0->shots != 0) {
        rate = 100 - arg0->hits * 100 / arg0->shots;
        if (rate < data_0211fd08[0]) {
            return rate * data_0211fdd4[0x2E];
        }
        if (rate < data_0211fd08[1]) {
            return data_0211fdd4[0x2F] * (rate - (data_0211fd08[0] - 1));
        }
        for (i = 2; i < 11; i++) {
            if (rate < data_0211fd08[i]) {
                break;
            }
        }
        return data_0211fdd4[i + 0x2E];
    }
    return 0;
}
