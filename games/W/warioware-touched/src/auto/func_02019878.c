/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
extern M2C_UNK data_020c6dd4;

void *func_02019878(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6dd4;
    M2C_FIELD(arg0, s32 *, 0x12C)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x130)  = arg3;
    M2C_FIELD(arg0, u8 *, 0x138)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x134)  = arg2;
    return arg0;
}
