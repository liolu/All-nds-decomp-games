/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020231a0(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0xC00) = 1;
        M2C_FIELD(arg0, s16 *, 0xC04) = arg3;
        M2C_FIELD(arg0, s16 *, 0xBF8) = (s16) M2C_FIELD(arg0, s16 *, 0xBF0);
        M2C_FIELD(arg0, s16 *, 0xBFA) = (s16) M2C_FIELD(arg0, s16 *, 0xBF2);
        M2C_FIELD(arg0, s16 *, 0xBFC) = arg1;
        M2C_FIELD(arg0, s16 *, 0xBFE) = arg2;
        M2C_FIELD(arg0, s16 *, 0xC06) = arg4;
        M2C_FIELD(arg0, s16 *, 0xBF4) = -1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xBF0) = arg1;
    M2C_FIELD(arg0, s16 *, 0xBF2) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC00) = 0;
    if (arg4 != -2) {
        M2C_FIELD(arg0, s16 *, 0xBF4) = arg4;
    }
}
