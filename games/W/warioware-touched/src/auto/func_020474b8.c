/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073864();             /* extern */
s32 func_0207bc54();                                /* extern */
extern M2C_UNK data_02269880;
extern M2C_UNK data_0226991c;

s32 func_020474b8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(&data_02269880, u8 *, 0xD5) != 0) && ((func_0207bc54() & 0xF0000000) != 0x10000000)) {
        func_02073864((M2C_UNK *) ((s8 *) &data_0226991c + (arg1 * 4)), arg2);
    }
    return 1;
}
