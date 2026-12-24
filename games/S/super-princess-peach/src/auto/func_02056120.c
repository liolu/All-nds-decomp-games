/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02056120(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    if ((arg2 == 8) && (arg3 == 0)) {
        temp_r0 = M2C_FIELD(arg1, void **, 0x78);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x31) == 0xFF)) {
            M2C_FIELD(arg1, u8 *, 0x5C) = (u8) (M2C_FIELD(arg1, u8 *, 0x5C) | 1);
            M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) | 0x20);
        }
    }
    return -1;
}
