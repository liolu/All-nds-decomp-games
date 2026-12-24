#include "m2c.h"

M2C_UNK func_0204fe3c();                            /* extern */
s32 func_0204fe50();                  /* extern */
M2C_UNK func_02054f78();                     /* extern */

s32 func_0204b1f8(M2C_UNK arg0) {
    s32 sp0;

loop_1:
    if (func_0204fe50(arg0, &sp0) != 0) {
        return -1;
    }
    if (sp0 != 2) {
        if (sp0 == 3) {
            return -1;
        }
        func_0204fe3c();
        func_02054f78(0xA);
        goto loop_1;
    }
    return 0;
}
