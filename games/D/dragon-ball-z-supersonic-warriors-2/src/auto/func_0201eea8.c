/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */

void func_0201eea8(void *arg0) {
    u16 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u32 *, 0x14) = 0U;
            M2C_FIELD(arg0, u16 *, 8)    = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            return;
        case 1:
            if (func_02001230(0x40) != 0) {
                func_020294e8(arg0, 0x30);
                temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x14);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_r0_2 - 1);
                } else if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x14) = 3U;
                } else {
                    M2C_FIELD(arg0, u32 *, 0x14) = 2U;
                }
            } else if (func_02001230(0x80) != 0) {
                func_020294e8(arg0, 0x30);
                if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
                    temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x14);
                    if (temp_r0_3 < 3U) {
                        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_r0_3 + 1);
                    } else {
                        M2C_FIELD(arg0, u32 *, 0x14) = 0U;
                    }
                } else {
                    temp_r0_4 = M2C_FIELD(arg0, u32 *, 0x14);
                    if (temp_r0_4 < 2U) {
                        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (temp_r0_4 + 1);
                    } else {
                        M2C_FIELD(arg0, u32 *, 0x14) = 0U;
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (((M2C_FIELD(arg0, u32 *, 0x14) * 0x18) + 0x44) << 8);
            return;
    }
}
