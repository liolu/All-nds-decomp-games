#include "m2c.h"

M2C_UNK func_02038558();                   /* extern */
M2C_UNK func_02038564();                   /* extern */
M2C_UNK func_02038580();          /* extern */
M2C_UNK func_0203e6b8();                            /* extern */

void func_0203eee4(s32 arg0, M2C_UNK arg1) {
    M2C_UNK sp0;

    func_0203e6b8();
    func_02038558(&sp0);
    func_02038580(&sp0, arg1);
    func_02038564(&sp0);
}
