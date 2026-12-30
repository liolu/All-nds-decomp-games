/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u64 OS_GetTick(void);                            /* extern */

u64 WifiSetup_GetTimeMs(void) {
    return (OS_GetTick() << 6) / 0x82EA;
}
