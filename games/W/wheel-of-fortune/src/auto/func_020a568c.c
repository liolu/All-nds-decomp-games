/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a5680();                                /* extern */
M2C_UNK func_020aeb50();                            /* extern */

void func_020a568c(void) {
    if (func_020a5680() == 0) {
        func_020aeb50();
    }
}
