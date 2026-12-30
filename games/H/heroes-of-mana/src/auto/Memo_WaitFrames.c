#include "m2c.h"

M2C_UNK Memo_UpdateFrame();                      /* extern */

void Memo_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        Memo_UpdateFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
