/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
void func_020569a0();
extern M2C_UNK data_ov133_022355c8;
s32 func_ov133_02234cc0(s32 arg0) {
    unsigned int new_var;
    u8 *new_var2;
    s8 *new_var3;
    func_02054564(arg0, 5);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_ov133_022355c8;
    new_var2                            = (u8 *) (((s8 *) arg0) + 0xA0);
    new_var3                            = ((s8 *) arg0) + 0xA0;
    *((u8 *) new_var3)                  = 0x4FU;
    new_var                             = *((u8 *) new_var3);
    *((u8 *) (((s8 *) arg0) + 0xA0))    = (u8) ((*new_var2) + 1);
    func_020569a0(arg0 + 0xA4, (s32) new_var, arg0, 0x20, 0);
    *((s32 *) (((s8 *) arg0) + 0x1A0)) = 0;
    return arg0;
}
