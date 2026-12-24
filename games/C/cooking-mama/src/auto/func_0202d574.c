/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0202d74c();

void func_0202d574(void) {
    s32 var_r9;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r1_2;
    u8 temp_r1_4;
    u8 temp_r2_2;
    u8 temp_r2_4;
    void *temp_r0;
    void *temp_r1_3;
    void *temp_r2;
    void *temp_r2_3;
    void *temp_r7;
    void *var_r6;

    temp_r0 = (void *) func_0202f368();
    temp_r7 = M2C_FIELD(temp_r0, void **, 0xC);
    if (M2C_FIELD(temp_r7, u16 *, 0) == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
        return;
    }
    var_r9 = 0;
    if ((s32) M2C_FIELD(temp_r7, u16 *, 0xA) > 0) {
        var_r6 = temp_r7;
        do {
            if (M2C_FIELD(var_r6, u8 *, 0x10) == 4) {
                func_0202d74c(temp_r7, var_r9);
            } else {
                if (((u32) M2C_FIELD(var_r6, u16 *, 0x14) > (u32) M2C_FIELD(var_r6, u16 *, 0x12)) &&
                    (((M2C_FIELD(temp_r0, s16 *, 0x1C)) % (M2C_FIELD(var_r6, u8 *, 0xF))) == 0)) {
                    if ((u32) M2C_FIELD(var_r6, u8 *, 0xC) > (u32) M2C_FIELD(var_r6, u8 *, 0xD)) {
                        temp_r2 = M2C_FIELD(var_r6, void **, 0x1C);
                        M2C_FIELD(temp_r2, s16 *, 8) -= M2C_FIELD(var_r6, u8 *, 0xE);
                        temp_r2_2 = M2C_FIELD(var_r6, u8 *, 0xD);
                        if ((s32) M2C_FIELD(M2C_FIELD(var_r6, void **, 0x1C), s16 *, 8) <= (s32) temp_r2_2) {
                            M2C_FIELD(M2C_FIELD(var_r6, void **, 0x1C), s16 *, 8) = (s16) temp_r2_2;
                            temp_r0_2                                             = M2C_FIELD(var_r6, u8 *, 0x10);
                            if ((u32) temp_r0_2 >= 3U) {
                                M2C_FIELD(var_r6, u8 *, 0x10) = 4U;
                                if (M2C_FIELD(temp_r7, u16 *, 2) == 0) {
                                    if (var_r9 == (M2C_FIELD(temp_r7, u16 *, 0xA) - 1)) {
                                        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
                                    }
                                } else {
                                    func_0202d74c(temp_r7, var_r9);
                                }
                            } else {
                                M2C_FIELD(var_r6, u8 *, 0x10) = (u8) (temp_r0_2 + 1);
                                temp_r1_2                     = M2C_FIELD(var_r6, u8 *, 0xC);
                                M2C_FIELD(var_r6, u8 *, 0xC)  = (u8) M2C_FIELD(var_r6, u8 *, 0xD);
                                M2C_FIELD(var_r6, u8 *, 0xD)  = temp_r1_2;
                            }
                        }
                    } else {
                        temp_r2_3 = M2C_FIELD(var_r6, void **, 0x1C);
                        M2C_FIELD(temp_r2_3, s16 *, 8) += M2C_FIELD(var_r6, u8 *, 0xE);
                        temp_r2_4 = M2C_FIELD(var_r6, u8 *, 0xD);
                        temp_r1_3 = M2C_FIELD(var_r6, void **, 0x1C);
                        if ((s32) M2C_FIELD(temp_r1_3, s16 *, 8) >= (s32) temp_r2_4) {
                            M2C_FIELD(temp_r1_3, s16 *, 8) = (s16) temp_r2_4;
                            temp_r0_3                      = M2C_FIELD(var_r6, u8 *, 0x10);
                            if ((u32) temp_r0_3 >= 3U) {
                                M2C_FIELD(var_r6, u8 *, 0x10) = 4U;
                                if (M2C_FIELD(temp_r7, u16 *, 2) == 0) {
                                    if (var_r9 == (M2C_FIELD(temp_r7, u16 *, 0xA) - 1)) {
                                        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
                                    }
                                } else {
                                    func_0202d74c(temp_r7, var_r9);
                                }
                            } else {
                                M2C_FIELD(var_r6, u8 *, 0x10) = (u8) (temp_r0_3 + 1);
                                temp_r1_4                     = M2C_FIELD(var_r6, u8 *, 0xC);
                                M2C_FIELD(var_r6, u8 *, 0xC)  = (u8) M2C_FIELD(var_r6, u8 *, 0xD);
                                M2C_FIELD(var_r6, u8 *, 0xD)  = temp_r1_4;
                            }
                        }
                    }
                }
                M2C_FIELD(var_r6, u16 *, 0x14) += 1;
            }
            var_r9 += 1;
            var_r6 += 0x14;
        } while (var_r9 < (s32) M2C_FIELD(temp_r7, u16 *, 0xA));
    }
    M2C_FIELD(temp_r0, s16 *, 0x1C) += 1;
}
