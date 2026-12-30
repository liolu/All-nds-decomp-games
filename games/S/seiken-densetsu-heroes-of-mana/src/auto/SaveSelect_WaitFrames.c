#include "m2c.h"

M2C_UNK SaveSelect_RunFrame();                      /* extern */

void SaveSelect_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        SaveSelect_RunFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
