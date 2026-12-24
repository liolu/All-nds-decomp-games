/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern void *data_020d8d88;

void func_0207970c(void) {
    M2C_FIELD(data_020d8d88, s16 *, 0x1064) = 0x1E;
    M2C_FIELD(data_020d8d88, u8 *, 0x18CA)  = (u8) (M2C_FIELD(data_020d8d88, u8 *, 0x18CA) + 1);
    if ((u32) M2C_FIELD(data_020d8d88, u8 *, 0x18CA) >= 8U) {
        M2C_FIELD(data_020d8d88, u8 *, 0x18CA) = 0U;
    }
}
