/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ea64(); /* extern */
extern M2C_UNK data_021855e0;

void *func_02033fb0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0202ea64(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021855e0;
    M2C_FIELD(arg0, s32 *, 0xBAA4) = arg3;
    M2C_FIELD(arg0, s32 *, 0xBB18) = 0;
    return arg0;
}
