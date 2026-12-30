/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Wireless_OnParentFound(s32);
extern s32 gWirelessActive;

s32 LocGetUpdateParent(void *parentInfo) {
    s32 result;

    if (gWirelessActive == 0) {
        result = 0;
    } else {
        result = Wireless_OnParentFound(parentInfo);
    }
    return result;
}
