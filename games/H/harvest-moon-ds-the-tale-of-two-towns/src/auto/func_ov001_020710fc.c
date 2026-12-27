/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020710fc(s32 arg0) {
    if (arg0 > 0x320) {
        return 0xA000;
    }
    if (arg0 > 0x258) {
        return 0x6000;
    }
    if (arg0 > 0x190) {
        return 0x5000;
    }
    if (arg0 > 0xC8) {
        return 0x4000;
    }
    return 0x3000;
}
