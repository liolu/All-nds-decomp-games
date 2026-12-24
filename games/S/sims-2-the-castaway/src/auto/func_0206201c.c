#include "m2c.h"

void *func_02007c98(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02007e48(s32, void *);                 /* extern */
s32 func_02061e7c(s32);                             /* extern */
s32 func_02099bf8(void *, s32);                     /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020c3c48;

u16 func_0206201c(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = func_02099bf8(arg0, 0x0D933E26);
    temp_r0 = func_02007c98(&data_020be104, 0x16, 2);
    if ((temp_r0 != NULL) && (M2C_FIELD(&data_020c3c48, s32 *, 0xC) != 0)) {
        temp_r0_2                       = func_02061e7c(temp_r6);
        M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020c3c48, s32 *, 0);
        M2C_FIELD(temp_r0, s32 *, 0x30) = temp_r0_2;
        func_02007e48(M2C_FIELD(&data_020c3c48, s32 *, 0xC) + 4, temp_r0);
        func_02007e48(M2C_FIELD(&data_020c3c48, s32 *, 0x10) + 0x3C8, M2C_FIELD(temp_r0, void **, 0x18));
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
