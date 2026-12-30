/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 readNvram(s32, s32, s32);
extern s32 sWifiNvramAddr;

s32 DWCi_BACKUPlRead(s32 buffer) {
    if (readNvram(sWifiNvramAddr, 0x400, buffer) != 0) {
        return 1;
    }
    return 0;
}
