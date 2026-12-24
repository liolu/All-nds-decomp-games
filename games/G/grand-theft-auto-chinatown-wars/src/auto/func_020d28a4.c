/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d002c(); /* extern */
extern M2C_UNK data_02165878;

void *func_020d28a4(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_020d002c(arg0, arg1, 0x1C, 0x3FF, 0x18, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02165878;
    M2C_FIELD(arg0, s8 *, 0x78)    = 1;
    return arg0;
}
