#include "m2c.h"

s32 func_02134228(void *, s32);                     /* extern */
extern M2C_UNK data_021c6728;
extern M2C_UNK data_021c6744;

s32 func_020c0870(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_021c6728, s32 *, 0xc) = arg0;
    }
    if (func_02134228((M2C_UNK *) ((s8 *) &data_021c6744 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
