/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov167_02236f24(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA8) == 0xA) {
        func_0200fa14((s32) &data_0217be40, 0x2F7, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                      /* extra? */ 0);
    }
}
