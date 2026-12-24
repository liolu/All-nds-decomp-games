#include "m2c.h"

M2C_UNK func_02002ed4(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020e8e24;

void func_02016ddc(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020e8e24, s32 *, 4) != 1) {
        return;
    }
    if ((u32) M2C_FIELD(&data_020e8e24, u8 *, 0x10) >= (u32) M2C_FIELD(&data_020e8e24, u8 *, 0xE)) {
        switch (M2C_FIELD(&data_020e8e24, u32 *, 0)) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                if ((M2C_FIELD(&data_020e8e24, s8 *, 0xC) != M2C_FIELD(&data_020e8e24, u8 *, 0xF)) &&
                    (M2C_FIELD(&data_020e8e24, s8 *, 0xC) != (0x20 - M2C_FIELD(&data_020e8e24, u8 *, 0xF)))) {

                } else {
                    func_02002ed4(0x04000050, 1, 0);
                }
            /* fallthrough */
            case 3:
            case 4:
                if (M2C_FIELD(&data_020e8e24, s32 *, 8) == 1) {
                    M2C_FIELD(&data_020e8e24, s8 *, 0xC) =
                        (s8) (M2C_FIELD(&data_020e8e24, s8 *, 0xC) + M2C_FIELD(&data_020e8e24, u8 *, 0xF));
                    if ((s32) M2C_FIELD(&data_020e8e24, s8 *, 0xC) <= 0x20) {
                        var_r0 = 0;
                    } else {
                        M2C_FIELD(&data_020e8e24, s8 *, 0xC) = 0x20;
                        var_r0                               = 1;
                    }
                } else if (M2C_FIELD(&data_020e8e24, s32 *, 8) == 2) {
                    M2C_FIELD(&data_020e8e24, s8 *, 0xC) =
                        (s8) (M2C_FIELD(&data_020e8e24, s8 *, 0xC) - M2C_FIELD(&data_020e8e24, u8 *, 0xF));
                    if ((s32) M2C_FIELD(&data_020e8e24, s8 *, 0xC) > 0) {
                        var_r0 = 0;
                    } else {
                        M2C_FIELD(&data_020e8e24, s8 *, 0xC) = 0;
                        M2C_FIELD(&data_020e8e24, s8 *, 0xD) = 0;
                        var_r0                               = 1;
                    }
                } else {
                    var_r0 = 0;
                }
                if (var_r0 == 1) {
                    M2C_FIELD(&data_020e8e24, s32 *, 4) = 0;
                }
                break;
        }
        M2C_FIELD(&data_020e8e24, u8 *, 0x10) = 0U;
        return;
    }
    M2C_FIELD(&data_020e8e24, u8 *, 0x10) = (u8) (M2C_FIELD(&data_020e8e24, u8 *, 0x10) + 1);
}
