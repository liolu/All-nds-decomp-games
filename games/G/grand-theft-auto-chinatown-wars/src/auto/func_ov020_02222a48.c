/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_0222119c();                          /* extern */

s32 func_ov020_02222a48(void *arg0) {
    return func_ov020_0222119c() - M2C_FIELD(arg0, s32 *, 0x60);
}
