/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020daf44();                            /* extern */
extern M2C_UNK data_02118ea0;

void func_020daf18(void) {
    M2C_FIELD(&data_02118ea0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02118ea0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02118ea0, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_02118ea0, s32 *, 0x14) = 0;
    func_020daf44();
}
