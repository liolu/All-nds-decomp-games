#include "m2c.h"

M2C_UNK func_020385e0(M2C_UNK *, M2C_UNK, s16 *, s16 *, s16 *); /* extern */
M2C_UNK func_0204b860(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02099c60;
extern M2C_UNK data_020b4924;

s32 func_02038e6c(void *arg0, u32 arg1, u32 arg2, s32 arg3, s16 *arg4, s16 *arg5, s16 *arg6) {
    u8 sp4[16];

    if (arg1 < 4U) {
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else if (arg2 >= 0x10U) {
        func_0204b860(sp4, 0x10, &data_02099c60);
        func_020385e0(sp4, 8, arg4, arg5, arg6);
    } else if (arg2 >= 8U) {
        if ((M2C_FIELD(arg0, s16 *, 0xA0) == 0) && (M2C_FIELD(arg0, s16 *, 0xA2) == 0) &&
            (M2C_FIELD(arg0, s16 *, 0xA4) == 0)) {
            M2C_FIELD(arg0, s16 *, 0xA0) = (s16) M2C_FIELD(&data_020b4924, s16 *, 0x10);
            M2C_FIELD(arg0, s16 *, 0xA2) = (s16) M2C_FIELD(&data_020b4924, s16 *, 0x12);
            M2C_FIELD(arg0, s16 *, 0xA4) = (s16) M2C_FIELD(&data_020b4924, s16 *, 0x14);
        }
        *arg4 = M2C_FIELD(arg0, s16 *, 0xA0);
        *arg5 = M2C_FIELD(arg0, s16 *, 0xA2);
        *arg6 = M2C_FIELD(arg0, s16 *, 0xA4);
    } else {
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    }
    return 0;
}
