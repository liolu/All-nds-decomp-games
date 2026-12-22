/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073864();                 /* extern */
s32 func_0207bc54();                                /* extern */
s32 func_020902cc();                        /* extern */
extern M2C_UNK data_02269880;
extern M2C_UNK data_0226991c;

s32 func_02046070(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = func_020902cc(arg2 * 0x78, M2C_FIELD(arg0, u16 *, 0x132));
    if ((M2C_FIELD(&data_02269880, u8 *, 0xD5) != 0) && ((func_0207bc54() & 0xF0000000) != 0x10000000)) {
        func_02073864((M2C_UNK *) ((s8 *) &data_0226991c + (arg1 * 4)), temp_r4);
    }
    return 1;
}
