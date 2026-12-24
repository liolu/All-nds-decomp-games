/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d62c();
void func_0201d7dc(s32 arg0) {
    s32 temp_r0;
    u8 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = *(s32 *) ((s8 *) arg0 + (var_r4 * 4));
        if (temp_r0 != 0) {
            func_0201d62c(temp_r0);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 8U);
}
