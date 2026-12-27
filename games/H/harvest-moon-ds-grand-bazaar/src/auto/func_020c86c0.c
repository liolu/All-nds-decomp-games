#include "m2c.h"

s32 func_020c8648();                                /* extern */
s32 func_020c8684();                                /* extern */

s32 func_020c86c0(void) {
    s32 temp_r4;

    temp_r4 = func_020c8648();
    return (0x100 - temp_r4) - func_020c8684();
}
