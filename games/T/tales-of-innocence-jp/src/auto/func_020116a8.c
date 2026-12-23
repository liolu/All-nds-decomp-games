/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e7ec();            /* extern */
s32 func_020577ac();                             /* extern */
s32 func_020577c0();                             /* extern */
M2C_UNK func_02057974();                    /* extern */
M2C_UNK func_02057be4();                    /* extern */
s32 func_02057c14();              /* extern */
s32 func_02057cbc();                   /* extern */

s32 func_020116a8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = func_020577c0(0);
    func_02057974(0, func_02057c14(0, temp_r5, func_020577ac(0), 0x800));
    temp_r5_2                    = func_020577c0(0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_02057cbc(0, temp_r5_2, func_020577ac(0));
    func_02057be4(0, M2C_FIELD(arg0, s32 *, 0x14));
    func_0204e7ec(arg0 + 4, 0, M2C_FIELD(arg0, s32 *, 0x14));
    return 0;
}
