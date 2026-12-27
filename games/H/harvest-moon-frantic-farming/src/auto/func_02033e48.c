/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020096bc(); /* extern */
M2C_UNK func_020345d4();                            /* extern */
M2C_UNK func_020729b0();                    /* extern */
extern M2C_UNK data_020e4580;
extern M2C_UNK data_020f1508;

void func_02033e48(void *arg0) {
    M2C_UNK var_r1;
    s32 var_r5;
    s32 var_r5_2;
    u16 temp_r0;
    u16 temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;

    func_020345d4();
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x72);
    if (temp_r0 != 0) {
        var_r5 = 0;
        if ((s32) temp_r0 > 0) {
            do {
                func_020729b0(M2C_FIELD(arg0, s32 *, 0x24) + 4, M2C_FIELD((arg0 + (var_r5 * 2)), u16 *, 0x62));
                var_r5 += 1;
            } while (var_r5 < (s32) M2C_FIELD(arg0, u16 *, 0x72));
        }
        M2C_FIELD(arg0, u16 *, 0x72) = 0U;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x60);
    if (temp_r0_2 != 0) {
        var_r5_2 = 0;
        if ((s32) temp_r0_2 > 0) {
            do {
                func_020729b0(M2C_FIELD(arg0, s32 *, 0x24) + 0x24, M2C_FIELD((arg0 + (var_r5_2 * 2)), u16 *, 0x50));
                var_r5_2 += 1;
            } while (var_r5_2 < (s32) M2C_FIELD(arg0, u16 *, 0x60));
        }
        M2C_FIELD(arg0, u16 *, 0x60) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020096bc(&data_020f1508, var_r1, &data_020e4580);
    M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    M2C_FIELD(arg0, s16 *, 0x84) = 1;
    M2C_FIELD(arg0, s16 *, 0x86) = 1;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    temp_r1                      = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1, u16 *, 0xC) | 1);
    }
    M2C_FIELD(arg0, s8 *, 0x3B) = 1;
    temp_r1_2                   = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r1_2, u16 *, 0xC) | 0x10);
    }
    M2C_FIELD(arg0, s8 *, 0x39) = 1;
    M2C_FIELD(arg0, s16 *, 6)   = 0;
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0x1F;
}
