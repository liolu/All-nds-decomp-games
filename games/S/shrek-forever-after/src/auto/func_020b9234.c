/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023500();                    /* extern */
M2C_UNK func_020272a0();                  /* extern */
M2C_UNK func_0202c20c();                    /* extern */
s32 func_0202c298();                        /* extern */
s32 func_020a5ce8();                             /* extern */

void func_020b9234(void *arg0, s32 arg1) {
    s32 sp0;

    func_020272a0(
        &sp0, func_0202c298(M2C_FIELD(arg0, s32 *, 0x14), func_020a5ce8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x10))));
    func_02023500(sp0, arg1);
    func_0202c20c(
        func_0202c298(M2C_FIELD(arg0, s32 *, 0x14), func_020a5ce8(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x10))), arg1);
}
