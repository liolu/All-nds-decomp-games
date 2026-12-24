#include "m2c.h"

M2C_UNK func_0200324c(void *, s32, s32);            /* extern */
void *func_02007c98(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02007d94(M2C_UNK *);                   /* extern */
M2C_UNK func_02007e48(M2C_UNK *, void *);           /* extern */
s32 func_0205c580();                                /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c46f0;

u16 func_02062df4(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0205c580();
    if ((temp_r0 != 0) && (func_02099bac(arg0, &sp4, 0xF7D71823) != 0) && (func_02099bac(arg0, &sp0, 0xF4C84997) != 0)) {
        temp_r0_2 = func_02007c98(&data_020be104, 0x18, 2);
        if (temp_r0_2 != NULL) {
            func_02007d94(&data_020c46f0);
            func_0200324c(temp_r0_2, sp4, sp0);
            func_02007e48(temp_r0 + 4, temp_r0_2);
            func_02007e48(&data_020c46f0, M2C_FIELD(temp_r0_2, void **, 0x18));
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
