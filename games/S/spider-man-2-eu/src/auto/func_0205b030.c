/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0205b050();                                /* extern */
s32 func_0205b07c();                                /* extern */

s32 func_0205b030(void) {
    s32 temp_r4;

    temp_r4 = func_0205b07c();
    return (0x100 - temp_r4) - func_0205b050();
}
