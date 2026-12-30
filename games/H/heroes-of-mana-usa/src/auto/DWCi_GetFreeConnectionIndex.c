#include "m2c.h"
extern u32 data_ov123_020e1730[];
s32 DWCi_GetFreeConnectionIndex(void) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (data_ov123_020e1730[i] == 0) {
            return i;
        }
    }
    return -1;
}
