/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02116140();                                /* extern */
s32 func_02116164();                                /* extern */

s32 func_02116188(void) {
    s32 temp_r4;

    temp_r4 = func_02116140();
    return (0x100 - temp_r4) - func_02116164();
}
