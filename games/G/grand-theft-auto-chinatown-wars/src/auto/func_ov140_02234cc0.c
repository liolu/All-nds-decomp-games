/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
void func_020569a0();
extern M2C_UNK data_ov140_02235348;
s32 func_ov140_02234cc0(s32 arg0) {
    u8 new_var2;
    u8 *new_var3;
    int new_var;
    s8 *new_var4;
    func_02054564(arg0, 0xA);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_ov140_02235348;
    *((s32 *) (((s8 *) arg0) + 0xA0))   = 0;
    new_var4                            = ((s8 *) arg0) + 0xA4;
    *((s32 *) new_var4)                 = 0;
    *((s32 *) (((s8 *) arg0) + 0xA8))   = 0;
    *((u8 *) (((s8 *) arg0) + 0xAC))    = 0x4FU;
    new_var                             = 0xAC;
    new_var2                            = *((u8 *) (((s8 *) arg0) + new_var));
    new_var3                            = (u8 *) (((s8 *) arg0) + new_var);
    *new_var3                           = (u8) ((*new_var3) + 1);
    func_020569a0(arg0 + 0xB0, (s32) new_var2, arg0, 0x20, 0);
    return arg0;
}
