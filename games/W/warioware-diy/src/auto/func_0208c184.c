#include "m2c.h"

extern M2C_UNK data_021d2dc0;

void func_0208c184(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021d2dc0 + (arg0 * 0x24))) = arg1;
}
