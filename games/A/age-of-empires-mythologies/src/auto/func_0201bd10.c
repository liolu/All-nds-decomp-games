/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201bcc0();                          /* extern */
s32 func_0201bcfc();                                /* extern */

s32 func_0201bd10(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_0201bcfc();
    return M2C_FIELD(arg0, s32 *, 4) + temp_r6 + (func_0201bcc0(arg0) * arg1);
}
