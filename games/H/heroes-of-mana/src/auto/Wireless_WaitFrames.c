#include "m2c.h"

M2C_UNK Wireless_UpdateFrame();                      /* extern */

void Wireless_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        Wireless_UpdateFrame();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
