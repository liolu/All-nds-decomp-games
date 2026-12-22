/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02093df0();                /* extern */
M2C_UNK func_02095540();       /* extern */

void func_02017a84(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == 0) {
        return;
    }
    func_02093df0(arg0, arg2);
    func_02095540(arg0, arg1, arg2);
}
