#include "m2c.h"

M2C_UNK func_02000ce0(s32, s32, s32, s32);          /* extern */
s32 func_02007340(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02007f84(M2C_UNK *, s32, s32);         /* extern */
s32 func_0205f644(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_02099bac(void *, s32 *, s32);          /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c3f44;
extern M2C_UNK data_020c4328;
extern M2C_UNK data_020c46f0;

u16 func_02062bf8(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = func_02099bf8(arg0, 0xDB82C7BB);
    if (func_0205f644(&data_020c3f44, temp_r0) != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        sp4 = 0;
        sp0 = 0;
        func_02099bac(arg0, &sp4, 0x3B7BA692);
        func_02099bac(arg0, &sp0, 0xEF72C56C);
        temp_r0_2 = func_02007340(&data_020be104, 0x1E);
        if (temp_r0_2 != 0) {
            func_02000ce0(temp_r0_2, temp_r0, sp4, sp0);
            func_02007f84(&data_020c46f0, temp_r0_2, M2C_FIELD(&data_020c4328, s32 *, 0x3D4));
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
