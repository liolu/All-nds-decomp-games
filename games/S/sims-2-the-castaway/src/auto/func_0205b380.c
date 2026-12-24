#include "m2c.h"

s32 func_0205f644(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_0206b5d0(s32, s32);                    /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020c3f44;
extern M2C_UNK data_020d6048;

u16 func_0205b380(void *arg0) {
    s32 sp0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;

    temp_r5 = M2C_FIELD(&data_020d6048, s32 *, 4);
    temp_r6 = func_02099bf8(arg0, 0x35C7A149);
    if (func_02099bac(arg0, &sp0, 0x73EB14D3) == 0) {
        sp0 = 1;
    }
    if (func_0205f644(&data_020c3f44, temp_r6) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r7 = 0;
        if (sp0 > 0) {
            do {
                func_0206b5d0(temp_r5, temp_r6);
                var_r7 += 1;
            } while (var_r7 < sp0);
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
