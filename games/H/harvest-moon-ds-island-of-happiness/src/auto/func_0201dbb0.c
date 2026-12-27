#include "m2c.h"

s32 func_0201db38();                                /* extern */
s32 func_0201db74();                                /* extern */

s32 func_0201dbb0(void) {
    s32 temp_r4;

    temp_r4 = func_0201db38();
    return (0x100 - temp_r4) - func_0201db74();
}
