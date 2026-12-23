/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202c154();                             /* extern */

void *func_0204a910(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg6;
    M2C_FIELD(arg0, s32 *, 0x18) = arg7;
    if ((arg1 < 0) || (arg1 > 7)) {
        M2C_FIELD(arg0, s32 *, 0) = func_0202c154(7);
    }
    if ((arg2 < 0) || (arg2 > 7)) {
        M2C_FIELD(arg0, s32 *, 4) = func_0202c154(7);
    }
    if ((arg3 < 0) || (arg3 > 7)) {
        M2C_FIELD(arg0, s32 *, 8) = func_0202c154(7);
    }
    if ((arg4 < 0) || (arg4 > 7)) {
        M2C_FIELD(arg0, s32 *, 0xC) = func_0202c154(7);
    }
    if ((arg5 < 0) || (arg5 > 7)) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_0202c154(7);
    }
    if ((arg6 < 0) || (arg6 > 7)) {
        M2C_FIELD(arg0, s32 *, 0x14) = func_0202c154(7);
    }
    if ((arg7 < 0) || (arg7 > 7)) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_0202c154(7);
    }
    return arg0;
}
