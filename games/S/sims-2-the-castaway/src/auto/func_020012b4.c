#include "m2c.h"

void *func_02058728(M2C_UNK *, s8);                 /* extern */
extern M2C_UNK data_020c3b24;

s32 func_020012b4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) ==
        M2C_FIELD(func_02058728(&data_020c3b24, M2C_FIELD(&data_020c3b24, s8 *, 0xFC)), s32 *, 0x24)) {
        return 1;
    }
    return 0;
}
