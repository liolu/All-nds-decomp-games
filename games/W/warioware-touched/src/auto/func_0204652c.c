/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020734f0();             /* extern */
extern M2C_UNK data_02269880;
extern M2C_UNK data_0226991c;

s32 func_0204652c(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(&data_02269880, u8 *, 0xD5) != 0) && (M2C_FIELD(&data_02269880, u8 *, 0xD5) != 0)) {
        func_020734f0((M2C_UNK *) ((s8 *) &data_0226991c + (arg1 * 4)), 0);
    }
    return 1;
}
