/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
extern u16 data_020b8258;

void func_ov006_020de67c(void *arg0, s32 arg1) {
    void *temp_lr;
    void *temp_ip;
    s32 var_lr;
    s32 var_r4_2;
    u32 temp_r2;
    s32 temp_r2_2;
    s32 var_r4;
    void *temp_r3;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r3_2;
    s32 temp_r2_5;
    s32 var_r5;
    void *temp_r3_3;
    void *temp_r2_6;
    void *temp_r2_7;
    void *temp_r3_4;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x34);
    switch (temp_r2) {
        default:
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x5C) = 0x1E;
            M2C_FIELD(arg0, u32 *, 0x34) += 1;
            break;
        case 2:
            temp_r2_2                    = M2C_FIELD(arg0, s32 *, 0x5C) - data_020b8258;
            M2C_FIELD(arg0, s32 *, 0x5C) = temp_r2_2;
            if (temp_r2_2 <= 0) {
                if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
                    var_r4 = 2;
                } else {
                    temp_r3                        = M2C_FIELD(arg0, void **, 0x54);
                    M2C_FIELD(temp_r3, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
                    var_r4                         = 3;
                }
                for (var_lr = 0; var_lr < var_r4; var_lr += 1) {
                    temp_r2_3 = ((struct {
                                    u8 p[0x3C];
                                    void *e[1];
                                } *) (arg0))
                                    ->e[var_lr];
                    M2C_FIELD(temp_r2_3, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r2_3, s8 *, 0x1A) = 1;
                    temp_r2_4                        = ((struct {
                                    u8 p[0x48];
                                    void *e[1];
                                } *) (arg0))
                                    ->e[var_lr];
                    M2C_FIELD(temp_r2_4, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r2_4, s8 *, 0x1A) = 1;
                }
                temp_r3_2                        = M2C_FIELD(arg0, void **, 0x58);
                M2C_FIELD(temp_r3_2, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
                M2C_FIELD(arg0, u32 *, 0x34) += 1;
            }
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x5C) = 0x96;
            M2C_FIELD(arg0, u32 *, 0x34) += 1;
            break;
        case 4:
            temp_r2_5                    = M2C_FIELD(arg0, s32 *, 0x5C) - data_020b8258;
            M2C_FIELD(arg0, s32 *, 0x5C) = temp_r2_5;
            if (temp_r2_5 <= 0) {
                M2C_FIELD(arg0, u32 *, 0x34) += 1;
            }
            break;
        case 5:
            if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
                var_r5 = 2;
            } else {
                temp_r3_3                        = M2C_FIELD(arg0, void **, 0x54);
                M2C_FIELD(temp_r3_3, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r3_3, s8 *, 0x1A) = 1;
                var_r5                           = 3;
            }
            for (var_r4_2 = 0; var_r4_2 < var_r5; var_r4_2 += 1) {
                temp_r2_6 = ((struct {
                                u8 p[0x3C];
                                void *e[1];
                            } *) (arg0))
                                ->e[var_r4_2];
                M2C_FIELD(temp_r2_6, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r2_6, s8 *, 0x1A) = 1;
                temp_r2_7                        = ((struct {
                                u8 p[0x48];
                                void *e[1];
                            } *) (arg0))
                                ->e[var_r4_2];
                M2C_FIELD(temp_r2_7, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r2_7, s8 *, 0x1A) = 1;
            }
            temp_r3_4                        = M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(temp_r3_4, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_r3_4, s8 *, 0x1A) = 1;
            M2C_FIELD(arg0, u32 *, 0x34) += 1;
            break;
        case 6:
            M2C_FIELD(arg0, u32 *, 0x34) = 0U;
            break;
    }
    func_0207d624(arg0, arg1);
}
