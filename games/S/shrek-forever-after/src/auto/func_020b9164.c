/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028ae8();                    /* extern */
s32 func_0202c298();                        /* extern */
s32 func_020a5ce8();                             /* extern */

void *func_020b9164(void *arg0) {
    func_02028ae8(
        func_0202c298(M2C_FIELD(arg0, s32 *, 0x14), func_020a5ce8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC))), 0);
    return arg0;
}
