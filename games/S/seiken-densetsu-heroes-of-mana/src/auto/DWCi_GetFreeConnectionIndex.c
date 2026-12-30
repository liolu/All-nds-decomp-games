#include "m2c.h"
extern u32 data_ov123_020dcc28[];
s32 DWCi_GetFreeConnectionIndex(void) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (data_ov123_020dcc28[i] == 0) {
            return i;
        }
    }
    return -1;
}
