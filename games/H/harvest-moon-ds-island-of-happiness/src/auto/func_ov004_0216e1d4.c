#include "m2c.h"

M2C_UNK func_02058320();   /* extern */
s32 func_02058594();                         /* extern */
M2C_UNK func_ov004_0216e370();               /* extern */
M2C_UNK func_ov004_0216e38c();               /* extern */
extern M2C_UNK data_ov004_0216f404;

s32 func_ov004_0216e1d4(M2C_UNK arg0) {
    if ((func_02058594(1) == 0) && (func_02058594(0) == 0)) {
        switch (M2C_FIELD(&data_ov004_0216f404, u8 *, 2)) {
            default:
                break;
            case 0:
                func_ov004_0216e370(arg0);
                M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 1U;
                break;
            case 1:
                M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 2U;
                if (M2C_FIELD(&data_ov004_0216f404, u8 *, 3) == 0x37) {
                    M2C_FIELD(&data_ov004_0216f404, u8 *, 4) = (u8) M2C_FIELD(&data_ov004_0216f404, u8 *, 3);
                    M2C_FIELD(&data_ov004_0216f404, u8 *, 3) = 0xFFU;
                    M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 4U;
                }
                break;
            case 2:
                func_ov004_0216e38c(arg0);
                if (M2C_FIELD(&data_ov004_0216f404, u8 *, 0) != 0) {
                    func_02058320(2, 0, 1);
                    func_02058320(2, 0, 0);
                }
                M2C_FIELD(&data_ov004_0216f404, u8 *, 4) = (u8) M2C_FIELD(&data_ov004_0216f404, u8 *, 3);
                M2C_FIELD(&data_ov004_0216f404, u8 *, 3) = 0xFFU;
                M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 3U;
                break;
            case 3:
                M2C_FIELD(&data_ov004_0216f404, u8 *, 2) = 4U;
                break;
            case 4:
                if (M2C_FIELD(&data_ov004_0216f404, u8 *, 4) == 0x37) {
                    M2C_FIELD(&data_ov004_0216f404, u8 *, 4) = 0xFFU;
                    M2C_FIELD(&data_ov004_0216f404, u8 *, 3) = 0xFFU;
                }
                break;
        }
    }
    return 1;
}
