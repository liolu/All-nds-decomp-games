/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
void func_ov005_020c381c(void *arg0, s32 arg1) {
    s32 temp_r2;
    u16 temp_lr;
    void *temp_ip;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x47) != 0) {
                temp_lr = M2C_FIELD(arg0, u16 *, 0x44);
                if (temp_lr != 0) {
                    temp_ip                          = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_ip, u8 *, 0xCC)   = (u8) M2C_FIELD(arg0, u8 *, 0x46);
                    M2C_FIELD(temp_ip, u16 *, 0xC4)  = temp_lr;
                    M2C_FIELD(temp_ip, s8 *, 0xCD)   = 1;
                    M2C_FIELD(temp_ip, u8 *, 0xD1)   = 1U;
                    temp_r2_2                        = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_r2_2, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r2_2, s8 *, 0x1A) = 1;
                    M2C_FIELD(arg0, s32 *, 0x34)     = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
                } else {
                    temp_r2_3                         = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_r2_3, u8 *, 0xCC)  = 0U;
                    M2C_FIELD(temp_r2_3, u16 *, 0xC4) = 0U;
                    M2C_FIELD(temp_r2_3, s8 *, 0xCD)  = 1;
                    M2C_FIELD(temp_r2_3, u8 *, 0xD1)  = 1U;
                    temp_r2_4                         = M2C_FIELD(arg0, void **, 0x40);
                    M2C_FIELD(temp_r2_4, s8 *, 0x1C)  = 0;
                    M2C_FIELD(temp_r2_4, s8 *, 0x1A)  = 1;
                    M2C_FIELD(arg0, u8 *, 0x47)       = 0U;
                }
            }
            break;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u8 *, 0xD1) == 0) {
                M2C_FIELD(arg0, u8 *, 0x47)  = 0U;
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - 1);
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
