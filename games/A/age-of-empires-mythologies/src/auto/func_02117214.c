/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02116864();                 /* extern */
s32 func_021168a0();                     /* extern */
s32 func_02117048();                             /* extern */
M2C_UNK func_021171b4();                            /* extern */

s32 func_02117214(void *arg0) {
    func_02116864(arg0, func_021168a0(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02117048(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_021171b4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
