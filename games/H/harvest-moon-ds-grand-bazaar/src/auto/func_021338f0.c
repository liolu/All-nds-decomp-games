#include "m2c.h"

extern M2C_UNK data_02283fa0;

void func_021338f0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02283fa0 + (arg0 * 0x24))) = arg1;
}
