/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0201bbc0();                        /* extern */
M2C_UNK func_0201c2b4();                         /* extern */

s8 *func_0201bb98(s8 *arg0) {
    void *var_r5;

    *arg0  = 0;
    var_r5 = arg0 + 4;
    do {
        func_0201c2b4((u32) var_r5);
        var_r5 += 0x28;
    } while ((u32) var_r5 < (u32) (arg0 + 0x144));
    func_0201bbc0(arg0);
    return arg0;
}
