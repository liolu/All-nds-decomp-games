#include "m2c.h"

extern void *data_ov123_020dfb9c;

s32 DWCi_STEPlIsEnd(void) {
    if (data_ov123_020dfb9c == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_ov123_020dfb9c, u8 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
