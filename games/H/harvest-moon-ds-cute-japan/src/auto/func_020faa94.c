/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c74a0();       /* extern */
M2C_UNK func_020faacc(); /* extern */

void func_020faa94(M2C_UNK arg0, s32 arg1) {
    s32 sp0;

    func_020faacc(arg0, arg1 * 4, 4, &sp0);
    func_020c74a0(arg0, sp0, 0);
}
