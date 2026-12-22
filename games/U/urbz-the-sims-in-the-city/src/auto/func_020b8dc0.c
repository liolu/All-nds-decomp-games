/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b8de0();                                /* extern */
s32 func_020b8e0c();                                /* extern */

s32 func_020b8dc0(void) {
    s32 temp_r4;

    temp_r4 = func_020b8e0c();
    return (0x100 - temp_r4) - func_020b8de0();
}
