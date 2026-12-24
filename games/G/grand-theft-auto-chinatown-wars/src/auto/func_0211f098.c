/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211ed60();         /* extern */
s32 func_0211ee1c();                          /* extern */

s32 func_0211f098(void *arg0) {
    s32 sp0;

    if (func_0211ed60(arg0, 7, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_0211ee1c(arg0) != 0) {
        return 1;
    }
    return 0;
}
