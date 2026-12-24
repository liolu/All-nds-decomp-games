#include "m2c.h"

void func_020b45e4(void *arg0, void *arg1) {
    s32 temp_ip;
    s32 temp_ip_2;

    M2C_FIELD(arg0, void **, 0)  = arg1;
    M2C_FIELD(arg0, void **, 4)  = arg1;
    temp_ip                      = arg1 + 4;
    M2C_FIELD(arg0, s32 *, 8)    = temp_ip;
    temp_ip_2                    = (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0) * 0x14) + temp_ip;
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_ip_2;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 2) * 0x18) + temp_ip_2);
}
