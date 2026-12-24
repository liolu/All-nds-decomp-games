#include "m2c.h"

s32 func_020aa884();
M2C_UNK func_0207c200();
void func_020aa734(void *arg0) {
    M2C_UNK var_r1;
    s32 new_var;
    new_var = func_020aa884(2);
    var_r1  = 1;
    if (!(new_var & 0xFF)) {
        var_r1 = 4;
    }
    func_0207c200(3, var_r1, 0x10);
    *((u16 *) (((s8 *) arg0) + 0x1B6)) = (u16) ((*((u16 *) (((s8 *) arg0) + 0x1B6))) + 1);
}
