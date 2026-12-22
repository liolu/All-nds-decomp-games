/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020058a0();                                /* extern */
s32 func_020058e0();                                /* extern */

s32 func_02005880(void) {
    s32 temp_r4;

    temp_r4 = func_020058e0();
    return (0x100 - temp_r4) - func_020058a0();
}
