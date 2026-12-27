#include "m2c.h"

M2C_UNK func_02006364();        /* extern */
M2C_UNK func_02043e90();       /* extern */
extern M2C_UNK data_0206297c;
extern M2C_UNK data_0206c008;

void func_0202015c(s32 arg0) {
    func_02006364(&data_0206c008, &data_0206297c);
    func_02043e90(arg0 + 0x100, 0, 0x50);
}
