/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02170448;

void func_02121f9c(s32 arg0, s32 arg1) {
    if ((arg0 >= 0x32) && (arg0 <= 0xFE)) {
        *((M2C_UNK *) ((s8 *) &data_02170448 + (arg0 * 4))) = arg1;
    }
}
