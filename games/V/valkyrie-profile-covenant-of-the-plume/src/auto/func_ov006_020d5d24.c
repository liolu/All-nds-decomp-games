#include "m2c.h"

M2C_UNK func_02067800();            /* extern */
M2C_UNK func_0207d624();             /* extern */
extern M2C_UNK data_020bd600;

void func_ov006_020d5d24(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x72) = 1;
            M2C_FIELD(arg0, u32 *, 0x34)                          = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            break;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) == 0) {
                temp_r0_2                        = M2C_FIELD(arg0, void **, 0x40);
                M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
                temp_r0_3                        = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(temp_r0_3, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r0_3, s8 *, 0x1A) = 1;
                temp_r0_4                        = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(temp_r0_4, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r0_4, s8 *, 0x1A) = 1;
                M2C_FIELD(arg0, u32 *, 0x34)     = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
                func_02067800(0, 1);
                M2C_FIELD(arg0, s32 *, 0x50) = 1;
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
                func_02067800(1, 0);
                M2C_FIELD(arg0, s32 *, 0x50) = -1;
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            }
            break;
        case 3:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x73) = 1;
            temp_r0_5                                             = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(temp_r0_5, s8 *, 0x1C)                      = 0;
            M2C_FIELD(temp_r0_5, s8 *, 0x1A)                      = 1;
            temp_r0_6                                             = M2C_FIELD(arg0, void **, 0x44);
            M2C_FIELD(temp_r0_6, s8 *, 0x1C)                      = 0;
            M2C_FIELD(temp_r0_6, s8 *, 0x1A)                      = 1;
            temp_r0_7                                             = M2C_FIELD(arg0, void **, 0x48);
            M2C_FIELD(temp_r0_7, s8 *, 0x1C)                      = 0;
            M2C_FIELD(temp_r0_7, s8 *, 0x1A)                      = 1;
            M2C_FIELD(arg0, u32 *, 0x34)                          = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            break;
        case 4:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) == 0) {
                M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
