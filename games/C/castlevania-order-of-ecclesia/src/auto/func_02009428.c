#include "m2c.h"

M2C_UNK func_02006cf8();                   /* extern */
M2C_UNK func_02009488();                            /* extern */
M2C_UNK func_02009b98();                            /* extern */
extern s32 data_020f6fa8;
extern M2C_UNK data_020f6fac;

void func_02009428(void) {
    if (data_020f6fa8 != 0) {
        return;
    }
    data_020f6fa8 = 1;
    func_02006cf8(&data_020f6fac);
    func_02009488();
    func_02009b98();
}
