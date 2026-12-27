#include "m2c.h"

extern s32 data_0226e2ac;
extern M2C_UNK data_0226e34c;

void func_02082af4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0x40) {
        data_0226e2ac = 1;
        return;
    }
    if (arg0 == 0) {
        return;
    }
    *((M2C_UNK *) ((s8 *) &data_0226e34c + ((arg0 - 1) * 4))) = 1;
}
