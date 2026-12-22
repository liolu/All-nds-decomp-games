#include "m2c.h"

s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
M2C_UNK func_0201779c();          /* extern */
extern M2C_UNK data_020ae4dc;

void func_020224e0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200e9a4();
    func_0201779c(&data_020ae4dc, arg0);
    func_0200e9b8(temp_r4);
}
