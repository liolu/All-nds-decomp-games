/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02078da0();                                /* extern */
s32 func_02078de0();                                /* extern */

s32 func_02078d80(void) {
    s32 temp_r4;

    temp_r4 = func_02078de0();
    return (0x100 - temp_r4) - func_02078da0();
}
