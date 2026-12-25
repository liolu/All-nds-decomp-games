/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02066e4c();
void func_0204e454();
extern s32 data_020bd648;

void func_ov005_020c1d98(void *arg0) {
    s32 zero;
    void *var_r6;
    s32 var_r7;
    u8 temp_r8;
    u32 temp_r0_2;
    s32 *pd;

    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0x5A0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        var_r7 = 0;
        pd     = &data_020bd648;
        zero   = 0;
        var_r6 = arg0 + 0x1C;
        do {
            switch (M2C_FIELD(var_r6, u8 *, 0xB)) {
                case 1:
                    if (func_02066e4c(*pd, (s32) (u16) (M2C_FIELD(var_r6, u8 *, 0xA) + 0x9F),
                                      M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x10)) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) - 1);
                        M2C_FIELD(var_r6, u8 *, 0xB) = (u8) (M2C_FIELD(var_r6, u8 *, 0xB) + 1);
                    }
                    break;
                case 2:
                    if (temp_r8 == 0) {
                        if (M2C_FIELD(var_r6, u16 *, 8) != 0) {
                            M2C_FIELD(var_r6, s32 *, 4) = zero;
                        } else {
                            temp_r0_2                   = M2C_FIELD(var_r6, u32 *, 4) + 1;
                            M2C_FIELD(var_r6, u32 *, 4) = temp_r0_2;
                            if (temp_r0_2 >= 0x12CU) {
                                func_0204e454(M2C_FIELD(var_r6, s32 *, 0));
                                M2C_FIELD(var_r6, s32 *, 0)  = zero;
                                M2C_FIELD(var_r6, u8 *, 0xB) = 0U;
                                M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) - 1);
                            }
                        }
                    }
                    break;
            }
            var_r7 += 1;
            var_r6 += 0xC;
        } while (var_r7 < 8);
    }
    if (temp_r8 == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x80) > 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x84) = 1;
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
}
