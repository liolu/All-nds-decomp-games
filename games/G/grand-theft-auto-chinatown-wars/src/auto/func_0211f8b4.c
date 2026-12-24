/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111124();           /* extern */
s32 func_021115a8();                                /* extern */
extern M2C_UNK func_0211f87c;

s32 func_0211f8b4(void *arg0) {
    s32 sp0;

    sp0 = func_021115a8();
    if (func_02111124(M2C_FIELD(arg0, s32 *, 0xC), &func_0211f87c, &sp0) == 0) {
        return 1;
    }
    return 0;
}
