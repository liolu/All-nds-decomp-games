/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020cb1e4(s32, M2C_UNK);                /* extern */

s32 func_020518e8(s32 arg0, void *arg1) {
    s32 temp_r1_2;
    u8 temp_r0;
    void *temp_r1;
    void *temp_r1_3;

    temp_r0 = M2C_FIELD(arg1, u8 *, 0x31);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) & ~2);
            M2C_FIELD(arg1, u8 *, 0x31) = (u8) (M2C_FIELD(arg1, u8 *, 0x31) + 1);
        /* fallthrough */
        case 1:
            if (M2C_FIELD(arg1, s32 *, 0x78) & 0x40000000) {
                M2C_FIELD(arg1, s32 *, 0x7C)   = 0;
                temp_r1                        = arg1 + 0x6C;
                M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) & ~1);
                M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) & ~0x80000000);
                M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) & ~0x40000000);
            }
            if (M2C_FIELD(arg1, s32 *, 0x78) & 1) {
                M2C_FIELD(arg1, s32 *, 0x7C) = (s32) (M2C_FIELD(arg1, s32 *, 0x7C) + 1);
                if (!(M2C_FIELD(arg1, s32 *, 0x78) & 4)) {
                    func_020cb1e4(0x21D, 0);
                }
                temp_r1_2 = M2C_FIELD(arg1, s32 *, 0x6C);
                if (temp_r1_2 < (s32) M2C_FIELD(arg1, s32 *, 0x7C)) {
                    M2C_FIELD(arg1, s32 *, 0x7C) = temp_r1_2;
                    temp_r1_3                    = arg1 + 0x6C;
                    if (M2C_FIELD(arg1, s32 *, 0x78) & 2) {
                        M2C_FIELD(arg1, s32 *, 0x7C) = 0;
                    }
                    M2C_FIELD(temp_r1_3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 0xC) | 0x80000000);
                }
            }
            break;
    }
    return 1;
}
