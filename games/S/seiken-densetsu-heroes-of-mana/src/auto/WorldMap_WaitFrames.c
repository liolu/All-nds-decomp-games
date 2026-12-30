#include "m2c.h"

M2C_UNK WorldMap_FrameStep();                      /* extern */

void WorldMap_WaitFrames(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    do {
        WorldMap_FrameStep();
        var_r4 -= 1;
    } while (var_r4 != 0);
}
