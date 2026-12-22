#include "m2c.h"

s32 func_02009574();                                /* extern */
s32 func_020095b0();                                /* extern */

s32 func_020095ec(void) {
    s32 temp_r4;

    temp_r4 = func_02009574();
    return (0x100 - temp_r4) - func_020095b0();
}
