#include "m2c.h"

M2C_UNK Option_RunFrame();                      /* extern */

void Option_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        Option_RunFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
