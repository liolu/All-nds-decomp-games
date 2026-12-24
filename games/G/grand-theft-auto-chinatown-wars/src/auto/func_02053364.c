/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020533b8();
void func_020515b8();
void func_02053364(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xD54) != -1) && (func_020533b8((s32) arg0) != 0)) {
        func_020515b8((s32) arg0, M2C_FIELD(arg0, s32 *, 0xD54), 0, M2C_FIELD(arg0, s32 *, 0xD58), /* extra? */ 0,
                      /* extra? */ 0);
        M2C_FIELD(arg0, s32 *, 0xD54) = -1;
    }
}
