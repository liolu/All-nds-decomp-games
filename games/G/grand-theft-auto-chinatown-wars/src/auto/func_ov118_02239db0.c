/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov118_02239db0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x984) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x984) = 5;
        func_0200fa14((s32) &data_0217be40, 0x1B5, 0x14, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                      /* extra? */ 0);
    }
}
