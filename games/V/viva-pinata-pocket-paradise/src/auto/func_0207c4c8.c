/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ca90();                    /* extern */
s32 func_0207cab4();                             /* extern */
s32 func_02082b40();                        /* extern */

s32 *func_0207c4c8(s32 *arg0, s32 arg1) {
    *arg0 = func_02082b40((func_0207cab4(arg1) + 1) * 2, 0x12);
    func_0207ca90(arg1, *arg0);
    return arg0;
}
