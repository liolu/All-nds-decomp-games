/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b088();                                /* extern */
s32 func_0202b0c4();                                /* extern */

s32 func_0202b100(void) {
    s32 temp_r4;

    temp_r4 = func_0202b088();
    return (0x100 - temp_r4) - func_0202b0c4();
}
