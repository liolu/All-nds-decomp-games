#include "m2c.h"

M2C_UNK func_01ff9e78();        /* extern */
extern M2C_UNK data_020f3c20;

void func_020b19a8(s32 arg0, s32 arg1) {
    func_01ff9e78((M2C_UNK *) ((s8 *) &data_020f3c20 + (arg1 * 2)), ((arg0 + 0xB) << 5) + 0x1E, 2);
}
