/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d000();           /* extern */
s32 func_0206d448();                                /* extern */
extern M2C_UNK func_0207a474;

s32 func_0207a4ac(void *arg0) {
    s32 sp0;

    sp0 = func_0206d448();
    if (func_0206d000(M2C_FIELD(arg0, s32 *, 0xC), &func_0207a474, &sp0) == 0) {
        return 1;
    }
    return 0;
}
