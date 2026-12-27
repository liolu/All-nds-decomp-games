#include "m2c.h"

M2C_UNK func_02037284();   /* extern */
s32 func_020374f8();                         /* extern */
M2C_UNK func_ov005_02159694();               /* extern */
M2C_UNK func_ov005_021596b0();               /* extern */
extern M2C_UNK data_ov005_0215bb88;

s32 func_ov005_021594f0(M2C_UNK arg0) {
    if ((func_020374f8(1) == 0) && (func_020374f8(0) == 0)) {
        switch (M2C_FIELD(&data_ov005_0215bb88, u8 *, 2)) {
            default:
                break;
            case 0:
                func_ov005_02159694(arg0);
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 1U;
                break;
            case 1:
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 2U;
                if (M2C_FIELD(&data_ov005_0215bb88, u8 *, 3) == 0x4F) {
                    M2C_FIELD(&data_ov005_0215bb88, u8 *, 4) = (u8) M2C_FIELD(&data_ov005_0215bb88, u8 *, 3);
                    M2C_FIELD(&data_ov005_0215bb88, u8 *, 3) = 0xFFU;
                    M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 4U;
                }
                break;
            case 2:
                func_ov005_021596b0(arg0);
                if (M2C_FIELD(&data_ov005_0215bb88, u8 *, 0) != 0) {
                    func_02037284(2, 0, 1);
                    func_02037284(2, 0, 0);
                }
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 4) = (u8) M2C_FIELD(&data_ov005_0215bb88, u8 *, 3);
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 3) = 0xFFU;
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 3U;
                break;
            case 3:
                M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 4U;
                break;
            case 4:
                if (M2C_FIELD(&data_ov005_0215bb88, u8 *, 4) == 0x4F) {
                    M2C_FIELD(&data_ov005_0215bb88, u8 *, 4) = 0xFFU;
                    M2C_FIELD(&data_ov005_0215bb88, u8 *, 3) = 0xFFU;
                }
                break;
        }
    }
    return 1;
}
