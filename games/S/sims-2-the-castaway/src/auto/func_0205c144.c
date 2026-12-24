#include "m2c.h"

M2C_UNK func_0207a6e8();                            /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_0209fa20(M2C_UNK *);                       /* extern */
s32 func_020a54d8(void *);                          /* extern */
extern M2C_UNK data_020d6048;

u16 func_0205c144(void *arg0) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020d6048, void **, 0x154);
    if ((M2C_FIELD(temp_r4, s32 *, 0x18) & 1) && (func_02099bac(arg0, &sp0, 0xE3BDDE94) != 0) && (sp0 >= 0) &&
        ((u32) sp0 < (u32) M2C_FIELD(temp_r4, u32 *, 0xC)) && (func_0209fa20(&data_020d6048) != 0) &&
        (func_020a54d8(temp_r4) != 0)) {
        do {
            func_0207a6e8();
        } while (func_020a54d8(temp_r4) != 0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
