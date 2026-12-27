/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02146574();                                /* extern */
s32 func_021465b4();                                /* extern */

s32 func_02146554(void) {
    s32 temp_r4;

    temp_r4 = func_021465b4();
    return (0x100 - temp_r4) - func_02146574();
}
