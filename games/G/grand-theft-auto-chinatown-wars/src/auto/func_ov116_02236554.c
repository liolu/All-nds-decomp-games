/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
void func_02057f58();
s32 func_ov116_02238520();
void func_020515b8();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021f1e94;
extern M2C_UNK data_ov116_02238ba8;
extern M2C_UNK data_ov116_02238bac;
extern M2C_UNK data_ov116_02238bb0;

void func_ov116_02236554(void *arg0) {
    void *temp_r4;
    s32 temp_r0_2;
    s32 temp_r5_2;
    u32 temp_r0;
    u32 var_r2;
    u32 var_r3;
    void *temp_r5;
    void *var_r6;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0x895) == 0) {
        func_02011128((s32) &data_021818e4, 0x142, 0x7F);
        temp_r5 = M2C_FIELD(arg0, void **, 4);
        if ((temp_r5 != NULL) && (M2C_FIELD(temp_r5, u8 *, 0xE1) == 0) && (M2C_FIELD(temp_r4, u8 *, 0x881) == 0)) {
            func_02057f58((s32) (temp_r4 + 0x3BC), 1);
            var_r2    = 0;
            temp_r5_2 = M2C_FIELD(temp_r5, s32 *, 0x84);
            var_r3    = 0;
            var_r6    = temp_r4;
        loop_5:
            if (temp_r5_2 == M2C_FIELD(var_r6, s32 *, 0x30C)) {
                var_r2 = var_r3;
            } else {
                var_r3 += 1;
                var_r6 += 4;
                if (var_r3 < 0xFU) {
                    goto loop_5;
                }
            }
            temp_r0 = func_ov116_02238520((s32) temp_r4, M2C_FIELD((temp_r4 + (var_r2 * 4)), s32 *, 0x348),
                                          M2C_FIELD((temp_r4 + (0x24 * M2C_FIELD(temp_r4, s32 *, 0x38C))), s32 *, 0x1E4))
                      << 0x10;
            M2C_FIELD(&data_021f1e94, s32 *, 0x30) =
                (s32) M2C_FIELD((temp_r4 + (0x24 * M2C_FIELD(temp_r4, s32 *, 0x38C))), s32 *, 0x1E4);
            M2C_FIELD(&data_021f1e94, u32 *, 0x34) = (u32) (temp_r0 >> 0x10);
            M2C_FIELD(&data_021f1e94, s8 *, 0x18)  = 0;
            M2C_FIELD(&data_021f1e94, s32 *, 0x24) = temp_r5_2;
            temp_r0_2                              = 0xC * (temp_r5_2 - 0x25);
            M2C_FIELD(&data_021f1e94, s32 *, 0x38) = (s32) * (s32 *) ((s8 *) &data_ov116_02238bb0 + temp_r0_2);
            M2C_FIELD(&data_021f1e94, s32 *, 0x3C) = (s32) * (s32 *) ((s8 *) &data_ov116_02238bac + temp_r0_2);
            M2C_FIELD(&data_021f1e94, s32 *, 0x40) = (s32) * (s32 *) ((s8 *) &data_ov116_02238ba8 + temp_r0_2);
            func_020515b8((s32) &data_021e1a3c, 0x10, 0, 4, /* extra? */ 0, /* extra? */ 0);
        }
    }
}
