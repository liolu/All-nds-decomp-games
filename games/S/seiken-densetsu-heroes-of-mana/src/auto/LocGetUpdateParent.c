/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Wireless_OnParentFound(s32);                       /* extern */
extern M2C_UNK data_ov000_0204c4fc;
extern s32 data_ov000_0204d460;

s32 LocGetUpdateParent(void *arg0) {
    s32 var_r0;

    if (data_ov000_0204d460 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = Wireless_OnParentFound(arg0);
    }
    return var_r0;
}
