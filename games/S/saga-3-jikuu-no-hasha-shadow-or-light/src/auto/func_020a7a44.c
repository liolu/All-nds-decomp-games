/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202069c();                            /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
s32 func_02052040();                                /* extern */
M2C_UNK func_02052080();                            /* extern */
s32 func_020520b0();                                /* extern */
M2C_UNK func_02056298();                    /* extern */
M2C_UNK func_020a91a0();                      /* extern */
M2C_UNK func_020adf3c();                 /* extern */

s32 func_020a7a44(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02052040();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x100));
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    func_020a91a0(arg0);
    func_02052080();
    func_0202069c();
    func_02056298(temp_r4, M2C_FIELD(arg0, s32 *, 0x58));
    func_020adf3c(arg0, 0);
    return 1;
}
