/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_ov003_020b11cc[];
extern s32 data_ov003_020a7ed4[];
s32 GetVSGameTimerMax(void) {
    if (data_ov003_020b11cc[1] >= 4) {
        data_ov003_020b11cc[1] = 3;
    }
    return data_ov003_020a7ed4[data_ov003_020b11cc[1]];
}
