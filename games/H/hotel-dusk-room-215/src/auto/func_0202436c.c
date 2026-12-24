#include "m2c.h"

M2C_UNK func_02007910();                   /* extern */
M2C_UNK func_020243d0();                         /* extern */
M2C_UNK func_020895f4();                         /* extern */
extern M2C_UNK data_020fda08;

void func_0202436c(s32 arg0) {
    func_020895f4(arg0 + 0xC);
    func_020243d0(arg0);
    func_02007910(&data_020fda08);
}
