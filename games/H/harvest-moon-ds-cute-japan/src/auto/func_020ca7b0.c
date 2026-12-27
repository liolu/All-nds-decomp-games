/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02147824();                     /* extern */
extern s32 data_021f48d4;
extern M2C_UNK data_021f48e4;

s32 func_020ca7b0(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        data_021f48d4 = arg0;
    }
    if (func_02147824((M2C_UNK *) ((s8 *) &data_021f48e4 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
