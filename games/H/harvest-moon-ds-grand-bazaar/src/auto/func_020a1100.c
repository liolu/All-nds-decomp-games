#include "m2c.h"

extern M2C_UNK data_02272514;

void func_020a1100(s32 arg0, u32 arg1) {
    if (arg1 <= 0x2040U) {
        *((M2C_UNK *) ((s8 *) &data_02272514 + (arg0 * 4))) = arg1;
    }
}
