/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02047b48();                                /* extern */
s32 func_02047b6c();                                /* extern */

s32 func_02047b90(void) {
    s32 temp_r4;

    temp_r4 = func_02047b48();
    return (0x100 - temp_r4) - func_02047b6c();
}
