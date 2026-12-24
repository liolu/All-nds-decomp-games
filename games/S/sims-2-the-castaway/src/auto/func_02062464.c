#include "m2c.h"

M2C_UNK func_02006754(void *, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02006c6c(void *);                      /* extern */
void *func_02007c98(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02007e48(M2C_UNK *, void *);           /* extern */
void *func_0205c580();                              /* extern */
s32 func_0209593c(s32, s32);                        /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020be104;
extern s32 data_020c3c48;
extern M2C_UNK data_020c46f0;

u16 func_02062464(void *arg0) {
    s32 sp4;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0205c580();
    if (temp_r0 == NULL) {
        return M2C_FIELD(arg0, u16 *, 4);
    }
    temp_r7 = func_02099bf8(arg0, 0xD5FA5227);
    temp_r8 = func_02099bf8(arg0, 0xE6884A5D);
    if (func_02099bac(arg0, &sp4, 0xD3084047) == 0) {
        var_r0 = data_020c3c48;
    } else {
        var_r0 = func_0209593c(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x28), s32 *, 0x10), sp4);
    }
    sp4       = var_r0;
    temp_r0_2 = func_02007c98(&data_020be104, 6, 2);
    if (temp_r0_2 != NULL) {
        func_02006754(temp_r0_2, (s16) sp4, 3, temp_r7, temp_r8);
        M2C_FIELD(temp_r0_2, void **, 0x34) = temp_r0;
        M2C_FIELD(temp_r0_2, u16 *, 0x30)   = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x30) | 0x40);
        temp_r0_3                           = func_02099bf8(arg0, 0xF89BE826);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0x38) = temp_r0_3;
        }
        temp_r0_4 = func_02099bf8(arg0, 0xBF6EC11D);
        if (temp_r0_4 != 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0x3C) = temp_r0_4;
        }
        temp_r0_5 = func_02099bf8(arg0, 0x6E48CC6D);
        if (temp_r0_5 != 0) {
            M2C_FIELD(temp_r0_2, s32 *, 0x40) = temp_r0_5;
        }
        if (func_02099bf8(arg0, 0x66805F84) != 0) {
            func_02006c6c(temp_r0_2);
        }
        func_02007e48(temp_r0 + 4, temp_r0_2);
        func_02007e48(&data_020c46f0, M2C_FIELD(temp_r0_2, void **, 0x18));
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
