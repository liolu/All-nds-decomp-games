#include "m2c.h"

M2C_UNK func_020ca450(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK data_021633fc;

void func_02131214(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 7) {
        return;
    }
    func_020ca450(*((M2C_UNK *) ((s8 *) &data_021633fc + (arg0 * 4))), arg1 << 5, 0x20, arg2);
}
