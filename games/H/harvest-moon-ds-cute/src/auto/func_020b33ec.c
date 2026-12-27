#include "m2c.h"

s32 func_02127edc(void *, s32);                     /* extern */
extern M2C_UNK data_021d52b4;
extern M2C_UNK data_021d52d0;

s32 func_020b33ec(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_021d52b4, s32 *, 0xc) = arg0;
    }
    if (func_02127edc((M2C_UNK *) ((s8 *) &data_021d52d0 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
