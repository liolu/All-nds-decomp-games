/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern void *data_021c0e20;

void func_020a6074(void) {
    void *temp_ip;

    temp_ip                                 = data_021c0e20 + 0x7808;
    M2C_FIELD(data_021c0e20, s32 *, 0x7808) = (s32) M2C_FIELD(temp_ip, s32 *, 4);
    M2C_FIELD(temp_ip, s32 *, 4)            = 0;
}
