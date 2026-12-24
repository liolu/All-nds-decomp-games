#include "m2c.h"

s32 func_020545fc(M2C_UNK *, s32, M2C_UNK);         /* extern */
s32 func_0205d154(s32, s32);                        /* extern */
s32 func_0205f644(M2C_UNK *, s32);                  /* extern */
s32 func_0205f698(M2C_UNK *, s32);                  /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206f388(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0206f57c(s32, M2C_UNK);                /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020bfbe8;
extern M2C_UNK data_020c3f44;

u16 func_02062ad4(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r0;

    temp_r5 = func_02099bf8(arg0, 0xDB82C7BB);
    sp8     = 0;
    if (func_02099bac(arg0, &sp8, 0xDB3BC91F) != 0) {
        temp_r0 = func_0206bc80();
        if (sp8 != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0206f57c(temp_r0, var_r1);
    }
    if (func_0205f644(&data_020c3f44, temp_r5) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        temp_r5_2 = func_0205f698(&data_020c3f44, temp_r5);
        sp4       = 0;
        func_02099bac(arg0, &sp4, 0x3B7BA692);
        if (sp4 != 1) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        if (func_020545fc(&data_020bfbe8, temp_r5_2, var_r2) != 0) {
            temp_r5_3 = func_0205f698(&data_020c3f44, func_0205d154(temp_r5_2, 0x798B86AC));
            if (sp4 != 0) {
                func_0206f388(func_0206bc80(), temp_r5_3, 1, 1, 1);
            }
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
