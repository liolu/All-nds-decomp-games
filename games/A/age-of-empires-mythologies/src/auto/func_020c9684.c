/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207db38();                            /* extern */
s32 func_0207db44();                                /* extern */
s32 func_0207fc20();                                /* extern */
s32 func_020c9900();                             /* extern */
s32 func_020c9930();                                /* extern */
M2C_UNK func_020c9994();             /* extern */

void func_020c9684(s32 arg0) {
    s32 sp4;
    s32 sp0;

    if ((func_020c9930() != 0) || (func_020c9900(arg0) != 0) ||
        ((func_0207db44() != 0) && (func_0207db38(), (func_0207fc20() != 0)))) {
        sp4 = 4;
        func_020c9994(arg0, &sp4, 0);
        return;
    }
    sp0 = 4;
    func_020c9994(arg0, &sp0, 1);
}
