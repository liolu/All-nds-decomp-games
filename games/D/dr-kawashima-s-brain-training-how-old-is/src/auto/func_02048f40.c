/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02048f40(void *arg0, s8 arg1) {
    s32 var_r4;
    s32 var_lr;
    void *temp_r1;
    void *var_ip;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_ip                     = arg0;
        M2C_FIELD(arg0, s8 *, 0xC) = arg1;
        var_r4                     = 0;
        do {
            var_lr = 0;
        loop_4:
            temp_r1                       = var_ip + var_lr;
            M2C_FIELD(temp_r1, s8 *, 0xD) = 0;
            var_lr += 1;
            if (var_lr < 3) {
                goto loop_4;
            }
            var_r4 += 1;
            var_ip += 3;
        } while (var_r4 < 3);
        M2C_FIELD(arg0, s32 *, 0) = 1;
    }
}
