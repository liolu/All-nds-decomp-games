/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
s32 func_021016ec();                             /* extern */
M2C_UNK func_0211deb0();                            /* extern */
extern void *data_021f20bc;

s32 func_02101590(s32 arg0) {
    s32 temp_r0;

    if ((data_021f20bc == NULL) || (func_021006c0() != 0) ||
        ((temp_r0 = M2C_FIELD(data_021f20bc, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (func_021016ec(arg0) == 0) {
        return -2;
    }
    func_0211deb0();
    return 0;
}
