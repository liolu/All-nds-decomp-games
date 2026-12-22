#include "m2c.h"

s32 func_02002ba4();                    /* extern */
M2C_UNK func_0202c364(); /* extern */
M2C_UNK func_0202caa0();                            /* extern */
extern M2C_UNK data_02093770;

void *func_0202c29c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093770;
    M2C_FIELD(arg0, s32 *, 0x30)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x2C)   = func_02002ba4(0x1000, arg6);
    M2C_FIELD(arg0, s32 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 1;
    func_0202c364(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 1);
    return arg0;
}
