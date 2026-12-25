/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c8bf4(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r3_2;
    s32 var_ip;
    u32 temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xBC);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0xAC) = 0;
            M2C_FIELD(arg0, u32 *, 0xBC) = (u32) (M2C_FIELD(arg0, u32 *, 0xBC) + 1);
        /* fallthrough */
        case 1:
            temp_r2                         = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(temp_r2, s32 *, 0xF4) = 4;
            M2C_FIELD(temp_r2, s8 *, 0x78)  = 1;
            M2C_FIELD(arg0, s32 *, 0xA8)    = 6;
            M2C_FIELD(arg0, u32 *, 0xBC)    = (u32) (M2C_FIELD(arg0, u32 *, 0xBC) + 1);
            return;
        case 2:
            temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0xA8) - M2C_FIELD(arg0, s32 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0xA8) = temp_r1_2;
            if (temp_r1_2 > 0) {
                return;
            }
            temp_r3                         = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(temp_r3, s32 *, 0xF4) = 6;
            M2C_FIELD(temp_r3, s8 *, 0x78)  = 1;
            M2C_FIELD(arg0, s32 *, 0x78)    = -0x4000;
            M2C_FIELD(arg0, u32 *, 0xBC)    = (u32) (M2C_FIELD(arg0, u32 *, 0xBC) + 1);
            return;
        case 3:
            temp_r2_2 = M2C_FIELD(arg0, void **, 0x20);
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x78);
            var_ip    = M2C_FIELD(temp_r2_2, s32 *, 0xD4) + temp_r3_2;
            if (var_ip >= 0) {
                M2C_FIELD(temp_r2_2, s32 *, 0xF4) = 8;
                M2C_FIELD(temp_r2_2, s8 *, 0x78)  = 1;
                M2C_FIELD(arg0, s32 *, 0xA8)      = 0xC;
                var_ip                            = 0;
                M2C_FIELD(arg0, u32 *, 0xBC)      = (u32) (M2C_FIELD(arg0, u32 *, 0xBC) + 1);
            }
            M2C_FIELD(arg0, s32 *, 0x78)                           = (s32) (temp_r3_2 + 0x800);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xD4) = var_ip;
            return;
        case 4:
            temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0xA8) - M2C_FIELD(arg0, s32 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0xA8) = temp_r1_3;
            if (temp_r1_3 > 0) {
                return;
            }
            temp_r1_4                    = M2C_FIELD(arg0, s32 *, 0xAC) + 1;
            M2C_FIELD(arg0, s32 *, 0xAC) = temp_r1_4;
            if (temp_r1_4 < 2) {
                M2C_FIELD(arg0, u32 *, 0xBC) = 1U;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0xB8) = 1;
            M2C_FIELD(arg0, u32 *, 0xBC) = 0U;
            M2C_FIELD(arg0, s8 *, 0xE9)  = 0;
            return;
    }
}
