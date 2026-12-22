/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020be254();                                /* extern */
s32 func_020be294();                                /* extern */

s32 func_020be234(void) {
    s32 temp_r4;

    temp_r4 = func_020be294();
    return (0x100 - temp_r4) - func_020be254();
}
