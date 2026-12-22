/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02093d14(); /* extern */
extern M2C_UNK data_020ffc98;

void *func_02093ed0(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    func_02093d14(arg0, arg2, arg3, arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffc98;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    return arg0;
}
