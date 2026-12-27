#include "m2c.h"

M2C_UNK func_02006364();        /* extern */
M2C_UNK func_02043e90();       /* extern */
extern M2C_UNK data_020629e8;
extern M2C_UNK data_0206c008;

void func_0202032c(s32 arg0) {
    func_02006364(&data_0206c008, &data_020629e8);
    func_02043e90(arg0 + 0x580, 0, 0x80);
}
