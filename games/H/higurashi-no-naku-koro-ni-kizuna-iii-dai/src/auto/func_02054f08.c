#include "m2c.h"

s32 func_0200449c();                             /* extern */
M2C_UNK func_0200467c();                     /* extern */
M2C_UNK func_02006618();       /* extern */

void func_02054f08(s32 arg0) {
loop_1:
    if (func_0200449c(arg0 + 0xC) != 1) {
        func_0200467c(0xA);
        goto loop_1;
    }
    func_02006618(arg0 + 0xC, 0, 0xC0);
    func_02006618(arg0, 0, 0x8D0);
}
