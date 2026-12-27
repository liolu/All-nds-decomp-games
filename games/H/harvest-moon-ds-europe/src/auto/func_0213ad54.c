#include "m2c.h"

s32 func_0213acdc();                                /* extern */
s32 func_0213ad18();                                /* extern */

s32 func_0213ad54(void) {
    s32 temp_r4;

    temp_r4 = func_0213acdc();
    return (0x100 - temp_r4) - func_0213ad18();
}
