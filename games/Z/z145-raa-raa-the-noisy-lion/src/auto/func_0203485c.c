/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034f74();                            /* extern */
extern M2C_UNK data_02072880;

void *func_0203485c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    func_02034f74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02072880;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg6;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg5;
    M2C_FIELD(arg0, u16 *, 0x24)   = arg4;
    M2C_FIELD(arg0, s16 *, 0x26)   = 0;
    M2C_FIELD(arg0, s16 *, 0x28)   = 0x100;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x40)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    return arg0;
}
