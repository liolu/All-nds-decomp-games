#include "m2c.h"

void func_02033d30(void *arg0) {
    u8 temp_r1;
    void *temp_ip;
    void *temp_ip_2;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_ip = M2C_FIELD(arg0, void **, 8);
    temp_r1 = M2C_FIELD(temp_ip, u8 *, 0x39);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(temp_ip, u16 *, 4)                       = (u16) (M2C_FIELD(temp_ip, u16 *, 4) | 0x220);
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0xA) = 0x40;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0xC) = 0x40;
            M2C_FIELD(arg0, u8 *, 0x3C)                        = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x39) = 1U;
        /* fallthrough */
        case 1:
            temp_r2                          = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_r2, s16 *, 0xA)   = (s16) (M2C_FIELD(temp_r2, s16 *, 0xA) - 8);
            temp_r2_2                        = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_r2_2, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r2_2, s16 *, 0xC) - 8);
            temp_r1_2                        = M2C_FIELD(arg0, void **, 8);
            if ((s32) M2C_FIELD(temp_r1_2, s16 *, 0xA) > 0x30) {
                return;
            }
            M2C_FIELD(temp_r1_2, u8 *, 0x39) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x39) + 1);
            return;
        case 2:
            M2C_FIELD(temp_ip, s16 *, 0xA)   = (s16) (M2C_FIELD(temp_ip, s16 *, 0xA) + 8);
            temp_r2_3                        = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_r2_3, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r2_3, s16 *, 0xC) + 8);
            temp_r1_3                        = M2C_FIELD(arg0, void **, 8);
            if ((s32) M2C_FIELD(temp_r1_3, s16 *, 0xA) < 0x50) {
                return;
            }
            M2C_FIELD(temp_r1_3, u8 *, 0x39) = (u8) (M2C_FIELD(temp_r1_3, u8 *, 0x39) + 1);
            return;
        case 3:
            M2C_FIELD(temp_ip, s16 *, 0xA)   = (s16) (M2C_FIELD(temp_ip, s16 *, 0xA) - 8);
            temp_r2_4                        = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_r2_4, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r2_4, s16 *, 0xC) - 8);
            temp_ip_2                        = M2C_FIELD(arg0, void **, 8);
            if ((s32) M2C_FIELD(temp_ip_2, s16 *, 0xA) > 0x40) {
                return;
            }
            M2C_FIELD(temp_ip_2, u16 *, 4)                     = (u16) (M2C_FIELD(temp_ip_2, u16 *, 4) & ~0x220);
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0xA) = 0x40;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0xC) = 0x40;
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x39) = 0U;
            M2C_FIELD(arg0, s8 *, 0x11)                        = 0;
            M2C_FIELD(arg0, u8 *, 0x3C)                        = (u8) ((M2C_FIELD(arg0, u8 *, 0x3C) & ~1) | 1);
            return;
    }
}
