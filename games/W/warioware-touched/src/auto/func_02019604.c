/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02019878(); /* extern */
extern M2C_UNK data_020c6e0c;
extern M2C_UNK data_02114740;

void *func_02019604(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_02019878(arg0, arg1, arg2, arg4, (s32) arg5);
    M2C_FIELD(arg0, M2C_UNK **, 0)         = &data_020c6e0c;
    M2C_FIELD(arg0, s32 *, 0x13C)          = arg3;
    M2C_FIELD(&data_02114740, s32 *, 0xE4) = (s32) (arg3 | 0x40 | ((arg3 & ~0x10) << 8) | 0x100000);
    return arg0;
}
