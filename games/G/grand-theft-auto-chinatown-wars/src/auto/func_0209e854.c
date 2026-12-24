/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */
s32 func_0209e704();             /* extern */

s32 func_0209e854(void *arg0, void *arg1) {
    if ((func_0209e6f0() != 0) && (func_0209e704(arg0, arg0 + 8, arg1 + 8) != 0) &&
        (func_0209e704(arg0, arg0 + 0x14, arg1 + 0x14) != 0) && (func_0209e704(arg0, arg0 + 0x20, arg1 + 0x20) != 0) &&
        (func_0209e704(arg0, arg0 + 0x40, arg1 + 0x40) != 0) && (func_0209e704(arg0, arg0 + 0x4C, arg1 + 0x4C) != 0) &&
        (func_0209e704(arg0, arg0 + 0x58, arg1 + 0x58) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x30) == M2C_FIELD(arg1, s32 *, 0x30)) &&
        (M2C_FIELD(arg0, s32 *, 0x68) == M2C_FIELD(arg1, s32 *, 0x68))) {
        return 1;
    }
    return 0;
}
