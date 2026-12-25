/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
void func_ov006_020d598c(void *arg0, s32 arg1) {
    u32 temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x34);
    if (temp_r2 != 0) {
        switch (temp_r2) {
            default:
                break;
            case 1:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x72) = 1;
                M2C_FIELD(arg0, u32 *, 0x34)                          = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
                break;
            case 2:
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) == 0) {
                    M2C_FIELD(arg0, s8 *, 0x47)  = 0;
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
                }
                break;
            case 3:
                if (M2C_FIELD(arg0, u8 *, 0x49) != 0) {
                    {
                        u16 v44;
                        u8 v46;
                        v44                             = M2C_FIELD(arg0, u16 *, 0x44);
                        v46                             = M2C_FIELD(arg0, u8 *, 0x46);
                        temp_r3                         = M2C_FIELD(arg0, void **, 0x40);
                        M2C_FIELD(temp_r3, u8 *, 0x44)  = v46;
                        M2C_FIELD(temp_r3, s32 *, 0x48) = (s32) v44;
                    }
                    M2C_FIELD(temp_r3, s8 *, 0x1A)   = 1;
                    temp_r3_2                        = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_r3_2, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
                    M2C_FIELD(arg0, u8 *, 0x49)      = 0U;
                } else if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                    temp_r3_3                        = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_r3_3, s8 *, 0x1C) = 0;
                    M2C_FIELD(temp_r3_3, s8 *, 0x1A) = 1;
                    M2C_FIELD(arg0, u32 *, 0x34)     = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
                }
                break;
            case 4:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x73) = 1;
                M2C_FIELD(arg0, u32 *, 0x34)                          = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
                break;
            case 5:
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x48)  = 0U;
                    M2C_FIELD(arg0, u32 *, 0x34) = 0U;
                }
                break;
        }
    }
    func_0207d624(arg0, arg1);
}
