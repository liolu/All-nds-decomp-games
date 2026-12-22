/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_0206ab4c();                         /* extern */
s32 func_0206acf4();        /* extern */
M2C_UNK func_02097828();                     /* extern */
extern M2C_UNK data_021486a0;

s32 func_020436c4(M2C_UNK arg0) {
    s32 var_r4;
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch (temp_r0_2) {                            /* irregular */
        case 3:
            var_r4 = func_0206acf4(arg0, temp_r0, 1);
            func_02097828(0x25);
            M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
            break;
        case 4:
            var_r4 = func_0206acf4(arg0, temp_r0, 0);
            func_02097828(0x14);
            M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
            break;
        case 17:
            var_r4 = func_0206ab4c(arg0);
            break;
        default:
            var_r4 = 0;
            break;
    }
    return var_r4;
}
