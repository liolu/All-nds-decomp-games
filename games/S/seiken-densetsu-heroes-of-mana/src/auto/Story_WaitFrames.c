#include "m2c.h"

M2C_UNK Story_UpdateFrame();                      /* extern */

void Story_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        Story_UpdateFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
