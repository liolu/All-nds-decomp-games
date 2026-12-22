/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020955c4();           /* extern */

void func_0202efe4(void *arg0, s32 arg1) {
    func_020955c4(arg1 + 0x100, arg0 + 0x100, 0x3000);
    M2C_FIELD(arg0, s8 *, 0x3101) = 0;
}
