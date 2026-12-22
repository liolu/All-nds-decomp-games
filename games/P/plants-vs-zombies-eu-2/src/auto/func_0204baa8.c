/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204a7f8();                            /* extern */
extern M2C_UNK data_020e3978;

void *func_0204baa8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0204a7f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3978;
    M2C_FIELD(arg0, s32 *, 0xB4)   = arg4;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = arg3;
    M2C_FIELD(arg0, s32 *, 0xC4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC8)   = arg2;
    M2C_FIELD(arg0, s8 *, 0xCC)    = 0;
    M2C_FIELD(arg0, s8 *, 0xD8)    = 1;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    return arg0;
}
