#include "m2c.h"

M2C_UNK func_02000ce4();          /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
extern M2C_UNK data_020e85bc;

void func_02013ee0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    func_02000ce4(&data_020e85bc, arg0);
    func_0201c060(temp_r4);
}
