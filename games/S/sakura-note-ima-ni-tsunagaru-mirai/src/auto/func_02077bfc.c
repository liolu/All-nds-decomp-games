#include "m2c.h"

extern M2C_UNK data_021c097c;

void func_02077bfc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021c097c + (arg0 * 4))) = *((M2C_UNK *) ((s8 *) &data_021c097c + (arg0 * 4))) | (1 << arg1);
}
