/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
void *func_0202b024(); /* extern */
extern M2C_UNK data_02111abc;
extern M2C_UNK func_020591b0;

s32 func_02059208(void) {
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    s32 temp_r1_6;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 var_r3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_5;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    temp_r0_2 = (void *) func_0202f368();
    var_r3    = M2C_FIELD(temp_r0_2, s32 *, 0x28);
    if (var_r3 == 0) {
        return (s32) temp_r0_2;
    }
    if (var_r3 > 0x20) {
        var_r3 = 0x20;
    }
    if (M2C_FIELD(temp_r0_2, s16 *, 0x24) & 1) {
        temp_r2                                                     = var_r3 * 0x1FFF;
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 0x10) = (s16) ((s32) temp_r2 / 32);
    } else {
        temp_r2_2                                                   = var_r3 * 0x1FFF;
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 0x10) = (s16) (0xFFFF - ((s32) temp_r2_2 / 32));
    }
    temp_r0 = M2C_FIELD(temp_r0_2, s32 *, 0x28);
    if (temp_r0 < 0x20) {
        return temp_r0;
    }
    if (temp_r0 >= 0x28) {
        if (M2C_FIELD(temp_r0_2, s16 *, 0x24) & 1) {
            var_r3_2 = 3;
        } else {
            var_r3_2 = 2;
        }
        temp_r0_3 = func_0202b024(1, &data_02111abc, 0, var_r3_2, 64);
        temp_r3   = M2C_FIELD(temp_r0_2, s16 *, 0x24);
        if (temp_r3 & 1) {
            temp_r1 = 0xB - temp_r3;
            M2C_FIELD(temp_r0_3, s16 *, 6) =
                (s16) ((M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) + 0x40) - (((s32) temp_r1 / 2) * 8));
        } else {
            temp_r1_2 = 0xB - temp_r3;
            M2C_FIELD(temp_r0_3, s16 *, 6) =
                (s16) ((M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) - 0x40) + (((s32) temp_r1_2 / 2) * 8));
        }
        temp_r2_3                      = M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 8) - 0x18;
        M2C_FIELD(temp_r0_3, s16 *, 8) = (s16) (temp_r2_3 - ((((s32) M2C_FIELD(temp_r0_2, s16 *, 0x24) / 2)) * 8));
        temp_r0_4                      = M2C_FIELD(temp_r0_2, void **, 0x1C);
        func_0202bfe4(temp_r0_4, M2C_FIELD(temp_r0_4, u16 *, 0x18) - 1, temp_r2_3, temp_r3);
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = 1;
    } else {
        if (!(M2C_FIELD(temp_r0_2, s16 *, 0x24) & 1)) {
            var_r3_3 = 1;
        } else {
            var_r3_3 = 0;
        }
        temp_r0_5 = func_0202b024(1, &data_02111abc, 0, var_r3_3, 64);
        temp_r3_2 = M2C_FIELD(temp_r0_2, s16 *, 0x24);
        if (temp_r3_2 & 1) {
            temp_r1_4 = 0xB - temp_r3_2;
            M2C_FIELD(temp_r0_5, s16 *, 6) =
                (s16) ((M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) + 0x10) - (((s32) temp_r1_4 / 2) * 8));
        } else {
            temp_r1_5 = 0xB - temp_r3_2;
            M2C_FIELD(temp_r0_5, s16 *, 6) =
                (s16) ((M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) - 0x10) + (((s32) temp_r1_5 / 2) * 8));
        }
        temp_r1_6 = M2C_FIELD(temp_r0_2, s16 *, 0x24);
        M2C_FIELD(temp_r0_5, s16 *, 8) =
            (s16) ((M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 8) - 0x18) - (((s32) temp_r1_6 / 2) * 8));
    }
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &func_020591b0;
    M2C_FIELD(temp_r0_2, s32 *, 0x28)   = 0;
    return 0;
}
