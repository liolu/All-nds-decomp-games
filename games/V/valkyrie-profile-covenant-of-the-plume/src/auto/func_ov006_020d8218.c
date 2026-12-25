/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
void func_ov006_020d8218(void *arg0, s32 arg1) {
    s32 temp_r3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r3) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x4B) != 0) {
                temp_r3_2                        = M2C_FIELD(arg0, void **, 0x40);
                M2C_FIELD(temp_r3_2, s8 *, 0x1C) = 1;
                M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
                M2C_FIELD(arg0, s32 *, 0x34)     = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
            }
            break;
        case 1: {
            u16 v48;
            u8 v4a;
            v48                               = M2C_FIELD(arg0, u16 *, 0x48);
            v4a                               = M2C_FIELD(arg0, u8 *, 0x4A);
            temp_r3_3                         = M2C_FIELD(arg0, void **, 0x44);
            M2C_FIELD(temp_r3_3, u8 *, 0x44)  = v4a;
            M2C_FIELD(temp_r3_3, s32 *, 0x48) = (s32) v48;
        }
            M2C_FIELD(temp_r3_3, s8 *, 0x1A) = 1;
            temp_r3_4                        = M2C_FIELD(arg0, void **, 0x44);
            M2C_FIELD(temp_r3_4, s8 *, 0x1C) = 1;
            M2C_FIELD(temp_r3_4, s8 *, 0x1A) = 1;
            M2C_FIELD(arg0, u8 *, 0x4D)      = 0U;
            M2C_FIELD(arg0, u8 *, 0x4B)      = 0U;
            M2C_FIELD(arg0, s32 *, 0x34)     = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
            break;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x4D) != 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r3 - 1);
            } else if (M2C_FIELD(arg0, u8 *, 0x4C) != 0) {
                temp_r2                          = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(temp_r2, s8 *, 0x1C)   = 0;
                M2C_FIELD(temp_r2, s8 *, 0x1A)   = 1;
                temp_r2_2                        = M2C_FIELD(arg0, void **, 0x40);
                M2C_FIELD(temp_r2_2, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r2_2, s8 *, 0x1A) = 1;
                M2C_FIELD(arg0, u8 *, 0x4C)      = 0U;
                M2C_FIELD(arg0, s32 *, 0x34)     = 0;
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
