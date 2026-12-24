/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

void func_ov179_02235a20(void *arg0, u8 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0xD8) == 0) && (arg1 != 0)) {
        func_0200fa14((s32) &data_0217be40, 0x2AC, 0x28, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0x3F, /* extra? */ 0,
                      /* extra? */ 0);
    }
    M2C_FIELD(arg0, u8 *, 0xD8) = arg1;
}
