/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023490();                    /* extern */
s32 func_02028eec();                                /* extern */
M2C_UNK func_0202c298();                    /* extern */
s32 func_020a5ce8();                             /* extern */

void func_020b9184(s32 arg0, void *arg1) {
    func_0202c298(M2C_FIELD(arg1, s32 *, 0x14), func_020a5ce8(M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC)));
    func_02023490(arg0, func_02028eec());
}
