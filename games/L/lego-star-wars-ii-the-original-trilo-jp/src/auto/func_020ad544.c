/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_0210b860;

void func_020ad544(s32 arg0) {
    if (M2C_FIELD(&data_0210b860, s32 *, 0x20) != 9) {
        M2C_FIELD(&data_0210b860, s32 *, 0x30) = arg0;
    }
}
