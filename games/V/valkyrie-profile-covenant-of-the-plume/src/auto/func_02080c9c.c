/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207d624();
extern M2C_UNK data_020bd600;

static inline void Set(void *n, s32 b, u8 a) {
    M2C_FIELD(n, u8 *, 0x44)  = a;
    M2C_FIELD(n, s32 *, 0x48) = b;
    M2C_FIELD(n, s8 *, 0x1A)  = 1;
}

void func_02080c9c(void *arg0, s32 arg1) {
    s32 temp_lr;
    u32 temp_r2;
    void *temp_ip;
    void *temp_ip_2;
    void *temp_ip_3;
    void *temp_r2_3;
    void *temp_r2_4;
    void *temp_r2_5;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x34);
    switch (temp_r2) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x61) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x5F) != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x5E) != 0) {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x72) = 1;
                    }
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0x72) = 1;
                }
                M2C_FIELD(arg0, u32 *, 0x34) += 1;
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x5F) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0x5E) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) != 0)) {

                } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u8 *, 0x1D) == 0) {
                    goto block_20;
                }
            } else {
            block_20:
                M2C_FIELD(arg0, u8 *, 0x61) = 0U;
                M2C_FIELD(arg0, u32 *, 0x34) += 1;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
                M2C_FIELD(arg0, u32 *, 0x34) = 4U;
            } else if (M2C_FIELD(arg0, u8 *, 0x63) != 0) {
                M2C_FIELD(arg0, u8 *, 0x63) = 0U;
                if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x5E) != 0) {
                        temp_lr = M2C_FIELD(arg0, s32 *, 0x54);
                        if (temp_lr != 0) {
                            temp_ip                          = M2C_FIELD(arg0, void **, 0x44);
                            M2C_FIELD(temp_ip, u8 *, 0x44)   = (u8) M2C_FIELD(arg0, u8 *, 0x5C);
                            M2C_FIELD(temp_ip, s32 *, 0x48)  = temp_lr;
                            M2C_FIELD(temp_ip, s8 *, 0x1A)   = 1;
                            temp_r2_3                        = M2C_FIELD(arg0, void **, 0x44);
                            M2C_FIELD(temp_r2_3, s8 *, 0x1C) = 1;
                            M2C_FIELD(temp_r2_3, s8 *, 0x1A) = 1;
                        } else {
                            temp_r3                        = M2C_FIELD(arg0, void **, 0x44);
                            M2C_FIELD(temp_r3, s8 *, 0x1C) = 0;
                            M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
                        }
                    }
                    Set(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, u8 *, 0x5D));
                    temp_r2_4                        = M2C_FIELD(arg0, void **, 0x48);
                    M2C_FIELD(temp_r2_4, s8 *, 0x1C) = 1;
                    M2C_FIELD(temp_r2_4, s8 *, 0x1A) = 1;
                    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
                        temp_r2_5                        = M2C_FIELD(arg0, void **, 0x4C);
                        M2C_FIELD(temp_r2_5, s8 *, 0x1C) = 1;
                        M2C_FIELD(temp_r2_5, s8 *, 0x1A) = 1;
                    }
                    M2C_FIELD(arg0, u32 *, 0x34) += 1;
                } else {
                    if (M2C_FIELD(arg0, u8 *, 0x5E) != 0) {
                        temp_r3_2                        = M2C_FIELD(arg0, void **, 0x44);
                        M2C_FIELD(temp_r3_2, s8 *, 0x1C) = 0;
                        M2C_FIELD(temp_r3_2, s8 *, 0x1A) = 1;
                    }
                    temp_r3_3                        = M2C_FIELD(arg0, void **, 0x48);
                    M2C_FIELD(temp_r3_3, s8 *, 0x1C) = 0;
                    M2C_FIELD(temp_r3_3, s8 *, 0x1A) = 1;
                }
            }
            break;
        case 3:
            if ((M2C_FIELD(arg0, s32 *, 0x50) & 2) || (M2C_FIELD(&data_020bd600, u16 *, 6) & 1)) {
                if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
                    temp_r3_4                        = M2C_FIELD(arg0, void **, 0x4C);
                    M2C_FIELD(temp_r3_4, s8 *, 0x1C) = 0;
                    M2C_FIELD(temp_r3_4, s8 *, 0x1A) = 1;
                }
                if (!(M2C_FIELD(arg0, s32 *, 0x50) & 1)) {
                    M2C_FIELD(arg0, u32 *, 0x34) = 2U;
                } else {
                    M2C_FIELD(arg0, u32 *, 0x34) += 1;
                }
            }
            break;
        case 4:
            if (M2C_FIELD(arg0, u8 *, 0x5E) != 0) {
                temp_r3_5                        = M2C_FIELD(arg0, void **, 0x44);
                M2C_FIELD(temp_r3_5, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r3_5, s8 *, 0x1A) = 1;
            }
            temp_ip_3                        = M2C_FIELD(arg0, void **, 0x48);
            M2C_FIELD(temp_ip_3, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_ip_3, s8 *, 0x1A) = 1;
            if (M2C_FIELD(arg0, u8 *, 0x5F) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x5E) != 0) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s8 *, 0x73) = 1;
                }
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0x73) = 1;
            }
            M2C_FIELD(arg0, u32 *, 0x34) += 1;
            break;
        case 5:
            if (M2C_FIELD(arg0, u8 *, 0x5F) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0x5E) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x1D) != 0)) {

                } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u8 *, 0x1D) == 0) {
                    goto block_54;
                }
            } else {
            block_54:
                M2C_FIELD(arg0, u8 *, 0x62)  = 0U;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
