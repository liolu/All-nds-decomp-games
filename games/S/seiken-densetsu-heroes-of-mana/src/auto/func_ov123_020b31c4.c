#include "m2c.h"

M2C_UNK func_ov123_020b309c();                      /* extern */
M2C_UNK func_ov123_020b3328();                      /* extern */
M2C_UNK func_ov123_020b3834();                      /* extern */
M2C_UNK func_ov123_020be024(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020dfb0c;
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;
extern M2C_UNK func_ov123_020b3494;

void func_ov123_020b31c4(s32 arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 1;
    switch (data_ov123_020dfb0c) {
        case 0:
            if (arg0 == 1) {
                if (data_ov123_020dfb10 == 0) {
                    data_ov123_020dfb0c = 4;
                    goto block_28;
                }
                func_ov123_020bf32c(0x13);
                M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = func_ov123_020c72a4(0, &func_ov123_020b3494, 0, 0x78);
                return;
            }
            if ((u32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) > 1U) {
                data_ov123_020dfb0c += 1;
            } else {
                var_r4 = 0;
            }
            goto block_28;
        case 1:
        case 2:
            if (arg0 == 1) {
                data_ov123_020dfb0c -= 1;
            } else {
                temp_r2 = data_ov123_020dfb0c + 1;
                if ((s32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51) > temp_r2) {
                    data_ov123_020dfb0c = (u8) temp_r2;
                } else {
                    var_r4 = 0;
                }
            }
            goto block_28;
        case 3:
            if (arg0 == 1) {
                data_ov123_020dfb0c -= 1;
                goto block_28;
            }
            func_ov123_020b309c();
            return;
        case 4:
            if (arg0 == 1) {
                var_r4 = 0;
            } else {
                data_ov123_020dfb10 = 0;
                data_ov123_020dfb0c = 0;
                func_ov123_020b3834();
                func_ov123_020be024(0);
            }
            goto block_28;
        default:
        block_28:
            if (var_r4 == 0) {
                if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                M2C_FIELD(data_ov123_020dfb14, u8 *, 0x59) = 1U;
                return;
            }
            func_ov123_020bf32c(8);
            func_ov123_020b3328();
            return;
    }
}
