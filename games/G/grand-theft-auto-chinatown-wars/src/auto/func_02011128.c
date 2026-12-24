/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

s32 func_02011128(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x29AC) != 0) {
        return func_0200fa14((s32) &data_0217be40, arg1, arg2, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x40,
                             /* extra? */ 0, /* extra? */ 0);
    }
    return 0xFF;
}
