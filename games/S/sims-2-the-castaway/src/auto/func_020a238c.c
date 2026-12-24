#include "m2c.h"

void *func_020a28ac(s32, M2C_UNK);                  /* extern */
M2C_UNK func_020a2904(s32, void *, M2C_UNK);        /* extern */
s32 func_020a2934();                                /* extern */
s32 func_020a3128(s32, s32, s32);                   /* extern */

s32 func_020a238c(void *arg0, s32 arg1, s32 arg2, s16 arg3, u8 arg4) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020a28ac(func_020a2934(), 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, void **, 0x20) = temp_r0;
        M2C_FIELD(arg0, s16 *, 0)      = arg3;
        M2C_FIELD(arg0, s32 *, 4)      = arg1;
        M2C_FIELD(arg0, s32 *, 0x10)   = 0x400;
        M2C_FIELD(arg0, s32 *, 0xC)    = -1;
        M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
        temp_r0_2 =
            func_020a3128(func_020a2934(), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
        if (temp_r0_2 == -1) {
            func_020a2904(func_020a2934(), temp_r0, 1);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 6);
        if (arg4 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0xC0);
        }
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 8);
        }
        return 1;
    }
    return 0;
}
