#include "m2c.h"

s32 func_0203e9e0();                                /* extern */
s32 func_0203ea24();                                /* extern */
s32 func_0203ea68();                                /* extern */

s32 func_0203eaac(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0203e9e0();
    temp_r4 = func_0203ea24();
    return (temp_r5 - temp_r4) - func_0203ea68();
}
