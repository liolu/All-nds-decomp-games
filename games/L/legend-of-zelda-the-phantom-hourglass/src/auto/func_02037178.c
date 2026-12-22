/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02037178(s32 arg0, s32 arg1) {
    s32 var_ip;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x28);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 8) == arg1)) {
        return temp_r3;
    }
    var_ip += 1;
    if (var_ip >= 6) {
        return NULL;
    }
    goto loop_1;
}
