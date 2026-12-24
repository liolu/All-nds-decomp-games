/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209f55c(void *, s32);                     /* extern */

s32 func_0204ad84(void *arg0, void *arg1) {
    u8 temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;

    temp_r1 = M2C_FIELD(arg1, u8 *, 0x31);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) & ~2);
            M2C_FIELD(arg1, u8 *, 0x31) = (u8) (M2C_FIELD(arg1, u8 *, 0x31) + 1);
        /* fallthrough */
        case 1:
            if (func_0209f55c(arg0, M2C_FIELD(arg1, s32 *, 0x74)) != 0) {
                if (M2C_FIELD(arg1, s32 *, 0x78) & 1) {
                    temp_r1_2                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), void **, 4);
                    M2C_FIELD(temp_r1_2, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x6C) | 1);
                }
                temp_r1_3                        = arg1 + 0x7C;
                M2C_FIELD(temp_r1_3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 0xC) | 1);
            } else {
                if ((M2C_FIELD(arg1, s32 *, 0x88) & 1) && (M2C_FIELD(arg1, s32 *, 0x78) & 1)) {
                    temp_r1_4                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), void **, 4);
                    M2C_FIELD(temp_r1_4, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r1_4, s32 *, 0x6C) & ~1);
                }
                temp_r1_5                        = arg1 + 0x7C;
                M2C_FIELD(temp_r1_5, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1_5, s32 *, 0xC) & ~1);
            }
            break;
    }
    return 1;
}
