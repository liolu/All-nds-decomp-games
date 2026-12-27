#include "m2c.h"

M2C_UNK func_02059ac0();                   /* extern */
M2C_UNK func_02059acc();                   /* extern */
M2C_UNK func_02059ae8();          /* extern */
M2C_UNK func_02062a40();                            /* extern */

void func_02062f10(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    func_02062a40();
    func_02059ac0(&sp0);
    func_02059ae8(&sp0, arg1);
    func_02059acc(&sp0);
}
