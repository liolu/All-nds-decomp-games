#include "m2c.h"

M2C_UNK Sally_RunFrame();                      /* extern */

void Sally_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        Sally_RunFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
