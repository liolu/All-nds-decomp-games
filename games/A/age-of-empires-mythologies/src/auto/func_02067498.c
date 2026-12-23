/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_02067418();                    /* extern */
M2C_UNK func_02067440();                    /* extern */
M2C_UNK func_020cc7e8();             /* extern */
M2C_UNK func_020cc898();                    /* extern */

void func_02067498(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    sp0 = 0;
    func_020cc7e8(arg1, &sp4, func_02017714(0x10));
    func_02067418(arg0, sp4);
    func_020cc7e8(arg1, &sp0, func_02017714(0x10));
    func_02067440(arg0, sp0);
    func_020cc898(arg1, arg0 + 0xC);
    func_020cc898(arg1, arg0 + 0xD);
}
