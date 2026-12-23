/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();             /* extern */

s32 func_020aadd0(M2C_UNK arg0) {
    s32 sp0;

    if (func_0202dbec(arg0, 0xB1, &sp0) != 0) {
        if (sp0 == 3) {
            return 1;
        }
        return 0;
    }
    return 0;
}
