/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073794();            /* extern */
s32 func_0207bc54();                                /* extern */
extern M2C_UNK data_02269880;

s32 func_020460e0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(&data_02269880, u8 *, 0xD5) != 0) && ((func_0207bc54() & 0xF0000000) != 0x10000000)) {
        func_02073794(arg1, arg2);
    }
    return 1;
}
