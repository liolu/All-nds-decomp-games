#include "m2c.h"

M2C_UNK func_0201e508();          /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern M2C_UNK data_020f985c;

void func_0201e3b4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202cc6c();
    func_0201e508(&data_020f985c, arg0);
    func_0202cc80(temp_r4);
}
