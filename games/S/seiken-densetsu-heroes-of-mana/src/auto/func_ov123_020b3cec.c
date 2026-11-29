/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_02008e78(s32, u8);                         /* extern */
s32 func_02008e20(u16, M2C_UNK);                    /* extern */
M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020a9d7c();                      /* extern */
M2C_UNK func_ov123_020aa2fc();                      /* extern */
M2C_UNK func_ov123_020b3328();                      /* extern */
M2C_UNK func_ov123_020b3834();                      /* extern */
u32 func_ov123_020be030();                          /* extern */
s32 func_ov123_020be044();                          /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;
extern M2C_UNK func_ov123_020b33f4;
extern M2C_UNK func_ov123_020b3494;

void func_ov123_020b3cec(void) {
    s32 temp_r0_3;
    u32 temp_r0_2;
    u8 temp_r0;

    if (M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfb14, u8 *, 0x55);
    if (temp_r0 != 0) {
        M2C_FIELD(data_ov123_020dfb14, u8 *, 0x55) = (u8) (temp_r0 - 1);
    }
    temp_r0_2 = func_ov123_020be030();
    switch (temp_r0_2) {
        case 1:
            M2C_FIELD(data_ov123_020dfb14, s8 *, 0x57) = 1;
            func_ov123_020a9d64();
            return;
        case 2:
            if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x55) != 0) {
                return;
            }
            func_ov123_020aa2fc();
            data_ov123_020dfb10 = func_02008e78(M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40) * func_ov123_020be044(),
                                                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53));
            func_ov123_020b3834();
            M2C_FIELD(data_ov123_020dfb14, u8 *, 0x55) = 4U;
            return;
        case 3:
            M2C_FIELD(data_ov123_020dfb14, s8 *, 0x57) = 0;
            func_ov123_020a9d7c();
            data_ov123_020dfb10 = func_02008e78(M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40) * func_ov123_020be044(),
                                                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53));
            func_ov123_020bf32c(0x13);
            func_ov123_020b3834();
            temp_r0_3 = func_02008e20(data_ov123_020dfb10, 0x1C);
            if (temp_r0_3 == 0) {
                func_ov123_020b3328();
                return;
            }
            if (temp_r0_3 < 0xE) {
                M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b3494, 0, 0x78);
                return;
            }
            M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b33f4, 0, 0x78);
            return;
        case 4:
            if (data_ov123_020dfb10 == 0) {
                if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x58) != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x58) = 1U;
                return;
            }
            func_ov123_020bf32c(0x13);
            M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b3494, 0, 0x78);
            return;
        case 6:
            if (((u32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) <= 4U) ||
                (data_ov123_020dfb10 == M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40))) {
                if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x58) != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x58) = 1U;
                return;
            }
            func_ov123_020bf32c(0x13);
            M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b33f4, 0, 0x78);
            return;
        case 5:
        case 7:
            M2C_FIELD(data_ov123_020dfb14, u8 *, 0x58) = 0U;
        /* fallthrough */
            return;
        default:
            return;
    }
}
