/* compiler: 1.2/b56 */
#include "m2c.h"

extern s8 data_022cb008;

void func_0207da2c(void) {
    s32 var_r2;
    s8 *var_r1;

    var_r1 = &data_022cb008;
    var_r2 = 0;
    do {
        var_r2 += 1;
        *var_r1 = 0;
        var_r1 += 1;
    } while (var_r2 < 8);
}
