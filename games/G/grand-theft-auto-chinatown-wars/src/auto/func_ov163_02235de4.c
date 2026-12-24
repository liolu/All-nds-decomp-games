/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
void func_ov163_02235e30();
extern M2C_UNK data_0217be40;

void func_ov163_02235de4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xED) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xF0) == 0xFF) {
            M2C_FIELD(arg0, s32 *, 0xF0) = func_0200fa14((s32) &data_0217be40, 0x14C, 0x1E, 2, /* extra? */ 1, /* extra? */ 0,
                                                         /* extra? */ 0x3F, /* extra? */ 0, /* extra? */ 0);
        }
    } else {
        func_ov163_02235e30((s32) arg0);
    }
}
