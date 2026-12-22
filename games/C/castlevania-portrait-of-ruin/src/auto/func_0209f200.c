/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209f220();                                /* extern */
s32 func_0209f260();                                /* extern */

s32 func_0209f200(void) {
    s32 temp_r4;

    temp_r4 = func_0209f260();
    return (0x100 - temp_r4) - func_0209f220();
}
