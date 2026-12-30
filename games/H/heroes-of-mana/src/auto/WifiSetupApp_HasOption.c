/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u32 sAppOptions;

s32 WifiSetupApp_HasOption(s32 mask) {
    if (((u32) sAppOptions >> 4) & mask) {
        return 1;
    }
    return 0;
}
