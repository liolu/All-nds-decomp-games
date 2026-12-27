#include "m2c.h"

M2C_UNK func_0200f3f4();             /* extern */
extern M2C_UNK data_020f57fc;
extern M2C_UNK data_020f5818;

void func_02035ed4(M2C_UNK arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_020f57fc, s32 *, 0xC) = 0;
    }
    func_0200f3f4((M2C_UNK *) ((s8 *) &data_020f5818 + (arg1 * 4)), arg0);
}
