/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0209eeac(s32 arg0, s32 arg1) {
    s32 var_r1;
    s8 var_r2;

    var_r1 = arg1;
    if (*(s8 *) (arg0 + var_r1) == 0) {
        return;
    }
    var_r2 = *(s8 *) (arg0 + (var_r1 + 1));
    if (var_r2 != 0) {
        do {
            *(s8 *) (arg0 + var_r1) = var_r2;
            var_r1 += 1;
            var_r2 = *(s8 *) (arg0 + (var_r1 + 1));
        } while (var_r2 != 0);
    }
    *(s8 *) (arg0 + var_r1) = 0;
}