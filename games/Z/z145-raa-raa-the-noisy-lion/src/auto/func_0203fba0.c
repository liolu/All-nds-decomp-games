/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034f74();                            /* extern */
extern M2C_UNK data_020735c0;

void *func_0203fba0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02034f74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020735c0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    return arg0;
}
