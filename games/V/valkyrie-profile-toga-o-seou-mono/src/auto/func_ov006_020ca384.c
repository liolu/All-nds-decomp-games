/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020ca384(void *arg0) {
    s32 temp_r2_2;
    s32 var_r2;
    u16 var_r1;
    u32 temp_r3;
    void *temp_ip;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0xD4);
    switch (temp_r3) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0xE5) != 0) {
                M2C_FIELD(arg0, u32 *, 0xD4) = (u32) (temp_r3 + 1);
                case 1:
                    temp_ip                           = M2C_FIELD(arg0, void **, 0x4C);
                    M2C_FIELD(temp_ip, u16 *, 0x1C)   = (u16) (M2C_FIELD(temp_ip, u16 *, 0x1C) & ~1);
                    temp_r3_2                         = M2C_FIELD(arg0, void **, 0x4C);
                    M2C_FIELD(temp_r3_2, s32 *, 0xD8) = 0x1000;
                    M2C_FIELD(temp_r3_2, s32 *, 0xDC) = 1;
                    temp_r2                           = M2C_FIELD(arg0, void **, 0x4C);
                    var_r1                            = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x111) == 1) ? 4 : 3;
                    M2C_FIELD(temp_r2, s32 *, 0xF4)   = (s32) var_r1;
                    M2C_FIELD(temp_r2, s8 *, 0x78)    = 1;
                    M2C_FIELD(arg0, u32 *, 0xD4)      = (u32) (M2C_FIELD(arg0, u32 *, 0xD4) + 1);
            }
            break;
        case 2:
            temp_r2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xDC) + (M2C_FIELD(arg0, s32 *, 0xA4) << 0xA);
            if (temp_r2_2 >= 0x2000) {
                M2C_FIELD(arg0, u32 *, 0xD4) = (u32) (temp_r3 + 1);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xDC) = temp_r2_2;
            break;
        case 3:
            var_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xDC) - (M2C_FIELD(arg0, s32 *, 0xA4) * 0x124);
            if (var_r2 <= 0x1000) {
                M2C_FIELD(arg0, u32 *, 0xD4) = (u32) (temp_r3 + 1);
                var_r2                       = 0x1000;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xDC) = var_r2;
            break;
        case 4:
            if (M2C_FIELD(arg0, u8 *, 0xE5) == 0) {
                temp_r3_3                         = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(temp_r3_3, u16 *, 0x1C) = (u16) (M2C_FIELD(temp_r3_3, u16 *, 0x1C) | 1);
                M2C_FIELD(arg0, u32 *, 0xD4)      = 0U;
            }
            break;
    }
    temp_r2_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r2_3, u16 *, 0x1C) & 1) {
        return;
    }
    temp_r1                           = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r2_3, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x7C);
    M2C_FIELD(temp_r2_3, s32 *, 0x80) = (s32) M2C_FIELD(temp_r1, s32 *, 0x80);
    M2C_FIELD(temp_r2_3, s32 *, 0x84) = (s32) M2C_FIELD(temp_r1, s32 *, 0x84);
}
