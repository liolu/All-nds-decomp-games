#include "m2c.h"

s8 func_020a2360();                              /* extern */
extern s8 data_0216408c;

void func_020c1078(void) {
    s32 var_r4;
    s8 *var_r5;
    s8 temp_r0;

    var_r5 = &data_0216408c;
    var_r4 = 0;
    do {
        temp_r0 = func_020a2360(var_r4);
        var_r4 += 1;
        *var_r5 = temp_r0;
        var_r5 += 1;
    } while (var_r4 < 5);
}
