#include "m2c.h"

s32 func_02049104();           /* extern */
s32 func_02049208();                                /* extern */
extern M2C_UNK func_0205d3d0;

s32 func_0205d428(void *arg0) {
    s32 sp0;

    sp0 = func_02049208();
    if (func_02049104(M2C_FIELD(arg0, s32 *, 0xC), &func_0205d3d0, &sp0) == 0) {
        return 1;
    }
    return 0;
}
