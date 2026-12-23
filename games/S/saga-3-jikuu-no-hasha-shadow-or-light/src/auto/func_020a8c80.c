/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_020520b0();                                /* extern */
M2C_UNK func_020a91a0();                      /* extern */

void func_020a8c80(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x100));
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    func_020a91a0(arg0);
}
