/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
void func_ov003_020bee7c(void *arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r2_6;
    void *temp_r3;
    void *temp_r3_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r2) {                              /* irregular */
        case 0:
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0x72) = 1;
                M2C_FIELD(arg0, s32 *, 0x34) += 1;
            } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u8 *, 0x1D) == 0) {
                temp_r2_3                        = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(temp_r2_3, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r2_3, s8 *, 0x1A) = 1;
                temp_r3                          = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(temp_r3, s8 *, 0x1C)   = 1;
                M2C_FIELD(temp_r3, s8 *, 0x1A)   = 1;
                temp_r3_2                        = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_r3_2, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
                M2C_FIELD(arg0, s8 *, 0x51)      = 0;
                M2C_FIELD(arg0, s32 *, 0x30)     = 0;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
                temp_r2_4                                             = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(temp_r2_4, s8 *, 0x1C)                      = 0;
                M2C_FIELD(temp_r2_4, s8 *, 0x1A)                      = 1;
                temp_r2_5                                             = M2C_FIELD(arg0, void **, 0x48);
                M2C_FIELD(temp_r2_5, s8 *, 0x1C)                      = 0;
                M2C_FIELD(temp_r2_5, s8 *, 0x1A)                      = 1;
                temp_r2_6                                             = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_r2_6, s8 *, 0x1C)                      = 0;
                M2C_FIELD(temp_r2_6, s8 *, 0x1A)                      = 1;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0x73) = 1;
                M2C_FIELD(arg0, s32 *, 0x34) += 1;
            } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u8 *, 0x1D) == 0) {
                M2C_FIELD(arg0, s8 *, 0x52)  = 0;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
