/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern volatile s32 gWirelessActive;

void GetOkFromParent(void) {
    s32 t;

    t = gWirelessActive;
    if (t == 0) {
        return;
    }
}
