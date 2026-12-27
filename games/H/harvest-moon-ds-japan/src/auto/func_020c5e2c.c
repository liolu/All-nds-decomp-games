/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0213fbf0();                     /* extern */
extern s32 data_021c9924;
extern M2C_UNK data_021c9934;

s32 func_020c5e2c(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        data_021c9924 = arg0;
    }
    if (func_0213fbf0((M2C_UNK *) ((s8 *) &data_021c9934 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
