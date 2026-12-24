/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern void *data_020d5fe0;

void func_0201269c(u8 arg0) {
    if (M2C_FIELD(data_020d5fe0, u8 *, 0x1BCAA) == 0) {
        M2C_FIELD(data_020d5fe0, u8 *, 0x1BCAA) = arg0;
    }
}
