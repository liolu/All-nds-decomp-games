/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02073864();          /* extern */
s32 func_0207bc54();                                /* extern */
extern M2C_UNK data_02269880;
extern M2C_UNK data_0226990c;

void func_02047310(s32 arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_02269880, u8 *, 0xD4) == 0) {
        return;
    }
    if ((func_0207bc54() & 0xF0000000) == 0x10000000) {
        return;
    }
    func_02073864(&data_0226990c, arg1);
}
