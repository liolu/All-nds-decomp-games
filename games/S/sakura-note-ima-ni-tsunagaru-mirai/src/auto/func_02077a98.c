#include "m2c.h"

extern M2C_UNK data_021c08d0;

void func_02077a98(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg0 * 0xC;
    *(s32 *) ((s8 *) &data_021c08d0 + temp_r2) = *(s32 *) ((s8 *) &data_021c08d0 + temp_r2) & ~(1 << arg1);
}
