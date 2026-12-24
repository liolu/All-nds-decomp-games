/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201955c();
s32 func_020193f4(void) {
    s32 *temp_r0;
    s32 var_ip;
    s32 var_r3;

    temp_r0 = (s32 *) func_0201955c(0);
    var_ip  = 0;
    var_r3  = 0;
    if (*temp_r0 != -1) {
        do {
            var_ip += 1;
            var_r3 += 1;
        } while (*(temp_r0 + (var_ip * 4)) != -1);
    }
    return var_r3;
}
