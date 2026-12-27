#include "m2c.h"

extern M2C_UNK data_020f8ce0;

void func_0201bfcc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020f8ce0 + (arg0 * 0x24))) = arg1;
}
