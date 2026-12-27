/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214de6c();                                /* extern */
s32 func_0214de98();                                /* extern */

s32 func_0214de4c(void) {
    s32 temp_r4;

    temp_r4 = func_0214de98();
    return (0x100 - temp_r4) - func_0214de6c();
}
