/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();                        /* extern */
s32 func_01ff8a30();                        /* extern */

s32 func_0203a7c4(s32 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r0   = func_01ff897c(*arg1, 3);
    temp_r0_2 = func_01ff8a30(temp_r0, 2);
    temp_r1   = *arg0;
    if (temp_r0 >= temp_r1) {
        return 0;
    }
    if (temp_r0_2 >= temp_r1) {
        return 1;
    }
    return 2;
}
