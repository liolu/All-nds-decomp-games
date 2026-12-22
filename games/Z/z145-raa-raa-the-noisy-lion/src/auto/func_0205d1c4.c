/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034f74();                            /* extern */
extern M2C_UNK data_02076edc;
extern M2C_UNK data_02076f38;

void *func_0205d1c4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02034f74();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076edc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02076f38;
    M2C_FIELD(arg0, s32 *, 0x20)      = arg3;
    M2C_FIELD(arg0, s32 *, 0x24)      = arg4;
    M2C_FIELD(arg0, s32 *, 0x28)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = arg5;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    return arg0;
}
