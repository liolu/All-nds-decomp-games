#include "m2c.h"

M2C_UNK func_020f1d6c();              /* extern */
extern M2C_UNK data_0226b060;

void func_0205da04(void) {
    func_020f1d6c(&data_0226b060, 0x43423945);
    M2C_FIELD(&data_0226b060, s32 *, 0x4F0) = 1;
}
