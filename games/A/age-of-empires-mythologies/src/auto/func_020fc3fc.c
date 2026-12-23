/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc104();         /* extern */
s32 func_020fc1c0();                          /* extern */

s32 func_020fc3fc(void *arg0) {
    s32 sp0;

    if (func_020fc104(arg0, 6, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_020fc1c0(arg0) != 0) {
        return 1;
    }
    return 0;
}
