#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
M2C_UNK func_02067a80();                            /* extern */
M2C_UNK func_02067ba4();                   /* extern */
extern void *data_020ee394;
extern M2C_UNK data_020ee794;

s32 func_0206e1bc(s32 arg0) {
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;

    var_r4 = 0;
    if (M2C_FIELD(data_020ee394, u8 *, 0xA) != 0) {
        return 1;
    }
    temp_r3 = M2C_FIELD(data_020ee394, u8 *, 9);
    switch (temp_r3) {
        default:
            break;
        case 0:
            temp_r0 = M2C_FIELD(data_020ee394, u8 *, 7);
            if (temp_r0 != 0) {
                M2C_FIELD(data_020ee394, u8 *, 7) = (u8) (temp_r0 - 1);
                M2C_FIELD(data_020ee394, u8 *, 8) = (u8) (0x10 - M2C_FIELD(data_020ee394, u8 *, 7));
            }
            func_02002814(0x04001050, 2, 8, M2C_FIELD(data_020ee394, u8 *, 7), (s32) M2C_FIELD(data_020ee394, u8 *, 8));
            if (M2C_FIELD(data_020ee394, u8 *, 7) == 0) {
                M2C_FIELD(data_020ee394, u8 *, 9) = (u8) (M2C_FIELD(data_020ee394, u8 *, 9) + 1);
            }
            break;
        case 1:
            if (M2C_FIELD(data_020ee394, u8 *, 6) == 0) {
                M2C_FIELD(data_020ee394, u8 *, 9) = (u8) (temp_r3 + 1);
            }
            break;
        case 2:
            if (arg0 != 0xFFFF) {
                func_02067a80();
            } else {
                func_02067ba4(&data_020ee794);
            }
            M2C_FIELD(data_020ee394, u8 *, 9) = (u8) (M2C_FIELD(data_020ee394, u8 *, 9) + 1);
            break;
        case 3:
            temp_r0_2 = M2C_FIELD(data_020ee394, u8 *, 7);
            if ((u32) temp_r0_2 < 0x10U) {
                M2C_FIELD(data_020ee394, u8 *, 7) = (u8) (temp_r0_2 + 1);
                M2C_FIELD(data_020ee394, u8 *, 8) = (u8) (0x10 - M2C_FIELD(data_020ee394, u8 *, 7));
            }
            func_02002814(0x04001050, 2, 8, M2C_FIELD(data_020ee394, u8 *, 7), (s32) M2C_FIELD(data_020ee394, u8 *, 8));
            if (M2C_FIELD(data_020ee394, u8 *, 7) == 0x10) {
                M2C_FIELD(data_020ee394, u8 *, 9) = (u8) (M2C_FIELD(data_020ee394, u8 *, 9) + 1);
            }
            break;
        case 4:
            M2C_FIELD(data_020ee394, u8 *, 9) = (u8) (temp_r3 + 1);
            break;
        case 5:
            var_r4                              = 1;
            M2C_FIELD(data_020ee394, u8 *, 0xA) = 1U;
            break;
    }
    return var_r4;
}
