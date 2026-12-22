/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_021138c4();                                /* extern */
s32 func_02113904();                                /* extern */

s32 func_021138a4(void) {
    s32 temp_r4;

    temp_r4 = func_02113904();
    return (0x100 - temp_r4) - func_021138c4();
}
