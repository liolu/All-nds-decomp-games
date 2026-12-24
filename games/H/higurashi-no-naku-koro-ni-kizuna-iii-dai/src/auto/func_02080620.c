#include "m2c.h"

void *func_02080620(void **arg0, s16 *arg1, u8 arg2) {
    s16 *var_r1;
    u8 var_r2;
    void *temp_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 != 0) {
        do {
            temp_r3 = *arg0;
            var_r2 -= 1;
            *var_r1 = M2C_FIELD(temp_r3, u8 *, 0) | (M2C_FIELD(temp_r3, u8 *, 1) << 8);
            var_r1  = (s16 *) ((s8 *) var_r1 + 2);
            *arg0 += 2;
        } while (var_r2 != 0);
    }
    return *arg0;
}
