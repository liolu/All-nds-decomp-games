#include "m2c.h"

extern void *data_021151d0;

void *func_020454ac(s32 arg0, void *arg1) {
    void *temp_ip;
    void *temp_r0;

    if ((s32) M2C_FIELD(arg1, s32 *, 0x14) <= 0) {
        return NULL;
    }
    temp_ip                          = M2C_FIELD(arg1, void **, 8);
    temp_r0                          = M2C_FIELD(temp_ip, void **, 0xC);
    M2C_FIELD(temp_ip, void **, 0xC) = (void *) M2C_FIELD(temp_r0, void **, 0xC);
    M2C_FIELD(arg1, s32 *, 0x14)     = (s32) (M2C_FIELD(arg1, s32 *, 0x14) - 1);
    data_021151d0                    = arg1;
    return temp_r0;
}
