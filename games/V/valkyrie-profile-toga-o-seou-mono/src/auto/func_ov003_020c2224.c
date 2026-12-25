/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_0207ece8();                            /* extern */

void func_ov003_020c2224(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x1D);
    switch (temp_r2) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(arg0, s32 *, 0x3C) = 0xA8000;
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                M2C_FIELD(arg0, s32 *, 0x54) = 0x8000;
                M2C_FIELD(arg0, s32 *, 0x58) = 0x8000;
                M2C_FIELD(arg0, s32 *, 0x5C) = 0x1000;
                M2C_FIELD(arg0, u8 *, 0x6E)  = 1U;
                M2C_FIELD(arg0, u8 *, 0x1D) += 1;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                M2C_FIELD(arg0, u8 *, 0x88) = 0U;
                M2C_FIELD(arg0, u8 *, 0x1D) += 1;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x89) != 0) {
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(arg0, s32 *, 0x3C) = 0xC0000;
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
                M2C_FIELD(arg0, s32 *, 0x54) = 0x8000;
                M2C_FIELD(arg0, s32 *, 0x58) = 0x8000;
                M2C_FIELD(arg0, s32 *, 0x5C) = 0x1000;
                M2C_FIELD(arg0, u8 *, 0x6E)  = 1U;
                M2C_FIELD(arg0, u8 *, 0x1D) += 1;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
                M2C_FIELD(arg0, u8 *, 0x89) = 0U;
                M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
            }
            break;
    }
    func_0207ece8(arg0, arg1);
}
