/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018780();                         /* extern */

void func_0201a124(void *arg0) {
    u8 var_r5;

    var_r5 = 0;
    do {
        func_02018780(arg0 + 0x3C + (var_r5 * 0xF0));
        var_r5 += 1;
    } while ((u32) var_r5 < 8U);
    M2C_FIELD(arg0, s8 *, 0x7BC) = 0;
}
