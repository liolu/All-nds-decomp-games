#include "m2c.h"

s32 func_02096898();                                /* extern */
s32 func_020968d4();                                /* extern */

s32 func_02096910(void) {
    s32 temp_r4;

    temp_r4 = func_02096898();
    return (0x100 - temp_r4) - func_020968d4();
}
