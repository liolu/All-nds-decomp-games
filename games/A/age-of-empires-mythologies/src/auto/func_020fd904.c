/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fd8dc();                  /* extern */
extern M2C_UNK data_02151964;
extern M2C_UNK data_02151980;
extern M2C_UNK data_0215199c;
extern M2C_UNK data_02160fec;

s32 func_020fd904(void) {
    if (M2C_FIELD(&data_02160fec, s32 *, 0x28) == 0) {
        M2C_FIELD(&data_02160fec, s32 *, 0x28) = func_020fd8dc(M2C_FIELD(&data_02160fec, s32 *, 4), &data_02151964);
    }
    if (M2C_FIELD(&data_02160fec, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_02160fec, s32 *, 0x24) = func_020fd8dc(M2C_FIELD(&data_02160fec, s32 *, 0x18), &data_02151980);
    }
    if (M2C_FIELD(&data_02160fec, s32 *, 0x20) == 0) {
        M2C_FIELD(&data_02160fec, s32 *, 0x20) = func_020fd8dc(M2C_FIELD(&data_02160fec, s32 *, 0x14), &data_0215199c);
    }
    if ((M2C_FIELD(&data_02160fec, s32 *, 0x28) == 0) || (M2C_FIELD(&data_02160fec, s32 *, 0x24) == 0) ||
        (M2C_FIELD(&data_02160fec, s32 *, 0x20) == 0)) {
        return 0;
    }
    return 1;
}
