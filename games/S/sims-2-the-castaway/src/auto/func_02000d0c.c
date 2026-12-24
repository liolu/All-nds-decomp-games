#include "m2c.h"

s32 func_020545fc(M2C_UNK *, s32, M2C_UNK);         /* extern */
s32 func_0205d154(s32, s32);                        /* extern */
s32 func_0205f698(M2C_UNK *, s32);                  /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206f388(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020bfbe8;
extern M2C_UNK data_020c3f44;

s32 func_02000d0c(void *arg0) {
    M2C_UNK var_r2;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_0205f698(&data_020c3f44, M2C_FIELD(arg0, s32 *, 0x20));
    if (M2C_FIELD(arg0, s32 *, 0x24) != 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((func_020545fc(&data_020bfbe8, temp_r4, var_r2) == 0) && (M2C_FIELD(arg0, s32 *, 0x28) == 0)) {

    } else {
        temp_r4_2 = func_0205f698(&data_020c3f44, func_0205d154(temp_r4, 0x798B86AC));
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            func_0206f388(func_0206bc80(), temp_r4_2, 1, 1, 1);
        }
    }
    return 1;
}
