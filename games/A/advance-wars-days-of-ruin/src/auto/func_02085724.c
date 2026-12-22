#include "m2c.h"

void *func_01ffa444();            /* extern */
s32 func_020848c4();                                /* extern */
s32 func_02084fc0();                       /* extern */
extern M2C_UNK data_0210212c;
extern M2C_UNK data_0210219c;
extern M2C_UNK func_02085674;

void func_02085724(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0210212c, arg3);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0210219c;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = func_02084fc0(&func_02085674);
    M2C_FIELD(temp_r0, s32 *, 0x38)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x40)   = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x44)   = (s16) (1 << func_020848c4());
}
