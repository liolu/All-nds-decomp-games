/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02004e3c(void *arg0) {
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 var_r2;
    s32 var_r3;
    u16 temp_r1;
    void *temp_ip;
    void *temp_lr;

    temp_r1                     = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) ((M2C_FIELD(arg0, s32 *, 0) ^ temp_r1) & temp_r1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (~temp_r1 & (M2C_FIELD(arg0, s32 *, 0) ^ temp_r1));
    M2C_FIELD(arg0, s32 *, 0)   = (s32) temp_r1;
    var_r3                      = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    var_r2                      = 1;
    do {
        if ((M2C_FIELD(arg0, s32 *, 4) & var_r2) || !(M2C_FIELD(arg0, s32 *, 0) & var_r2)) {
            temp_ip                         = arg0 + (var_r3 * 4);
            M2C_FIELD(temp_ip, s32 *, 0x10) = 0;
            M2C_FIELD(temp_ip, s32 *, 0x40) = 0;
        }
        temp_lr   = arg0 + (var_r3 * 4);
        temp_ip_2 = M2C_FIELD(temp_lr, s32 *, 0x10);
        if (temp_ip_2 != 0) {
            temp_ip_3                       = temp_ip_2 - 1;
            M2C_FIELD(temp_lr, s32 *, 0x10) = temp_ip_3;
            if (temp_ip_3 == 0) {
                M2C_FIELD(temp_lr, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
                M2C_FIELD(temp_lr, s32 *, 0x40) = (s32) (M2C_FIELD(temp_lr, s32 *, 0x40) + 1);
                M2C_FIELD(arg0, s32 *, 8)       = (s32) (M2C_FIELD(arg0, s32 *, 8) | var_r2);
            }
        } else if (M2C_FIELD(arg0, s32 *, 0) & var_r2) {
            M2C_FIELD(temp_lr, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(arg0, s32 *, 8)       = (s32) (M2C_FIELD(arg0, s32 *, 8) | var_r2);
        }
        var_r3 += 1;
        var_r2 *= 2;
    } while (var_r3 < 0xC);
}
