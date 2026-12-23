/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eef20();           /* extern */
s32 func_020ef3a4();                                /* extern */
extern M2C_UNK func_020fcc20;

s32 func_020fcc58(void *arg0) {
    s32 sp0;

    sp0 = func_020ef3a4();
    if (func_020eef20(M2C_FIELD(arg0, s32 *, 0xC), &func_020fcc20, &sp0) == 0) {
        return 1;
    }
    return 0;
}
