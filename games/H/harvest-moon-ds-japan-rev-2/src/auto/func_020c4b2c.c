/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213dd3c();                     /* extern */
extern s32 data_021c7d24;
extern M2C_UNK data_021c7d34;

s32 func_020c4b2c(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        data_021c7d24 = arg0;
    }
    if (func_0213dd3c((M2C_UNK *) ((s8 *) &data_021c7d34 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
