/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern void *data_021cf9ac;

void func_02098f48(void) {
    void *temp_ip;

    temp_ip                                 = data_021cf9ac + 0x78bc;
    M2C_FIELD(data_021cf9ac, s32 *, 0x78bc) = (s32) M2C_FIELD(temp_ip, s32 *, 4);
    M2C_FIELD(temp_ip, s32 *, 4)            = 0;
}
