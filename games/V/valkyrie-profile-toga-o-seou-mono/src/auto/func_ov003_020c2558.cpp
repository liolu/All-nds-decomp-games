/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02067f80(...);
void func_ov003_020c2558(s8 *arg0) {
    s32 temp_ip;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;
    s8 *temp_r0_2;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x34));
    switch (temp_r0) {
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), u8 *, 0x88) = (u8) (1U);
            M2C_FIELD(arg0, s8 *, 0xC3)                         = (s8) (1);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x48), u8 *, 0x88) = (u8) (1U);
            M2C_FIELD(arg0, s8 *, 0xC4)                         = (s8) (1);
            M2C_FIELD(arg0, s32 *, 0x58)                        = (s32) (0x40000);
            M2C_FIELD(arg0, s32 *, 0x5C)                        = (s32) (0xE8000);
            M2C_FIELD(arg0, s32 *, 0x60)                        = (s32) (0);
            M2C_FIELD(arg0, s32 *, 0x9C)                        = (s32) (0);
            temp_ip                                             = (s32) (M2C_FIELD(arg0, u8 *, 0xBC) - 1);
            for (var_r3 = (s32) (0); var_r3 < 3; var_r3 += 1) {
                var_r0 = (s32) (M2C_FIELD(arg0, u8 *, 0xBD) + (var_r3 - 1));
                if (var_r0 < 0) {
                    var_r0 = (s32) (temp_ip);
                } else if (var_r0 > temp_ip) {
                    var_r0 = (s32) (0);
                }
                temp_r0_2                        = (s8 *) (arg0 + var_r3);
                M2C_FIELD(temp_r0_2, s8 *, 0xBE) = (s8) ((s8) ((M2C_FIELD((arg0 + var_r0), u8 *, 0xA0) - 1) * 3));
            }
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) (0x40000);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (0xB2000);
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (0);
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (0x8000);
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (0x8000);
            M2C_FIELD(arg0, s32 *, 0x88) = (s32) (0x1000);
            M2C_FIELD(arg0, u8 *, 0x9A)  = (u8) (1U);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1));

        case 1:
            func_02067f80(arg0 + 0x58);
            if (M2C_FIELD(arg0, u8 *, 0x9A) != 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1));
            return;
        case 2:
            if ((M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), u8 *, 0x88) == 0) &&
                (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x48), u8 *, 0x88) == 0)) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
            }
            return;
    }
}
}
