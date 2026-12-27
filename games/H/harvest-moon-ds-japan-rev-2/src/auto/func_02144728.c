/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02144748();                                /* extern */
s32 func_02144788();                                /* extern */

s32 func_02144728(void) {
    s32 temp_r4;

    temp_r4 = func_02144788();
    return (0x100 - temp_r4) - func_02144748();
}
