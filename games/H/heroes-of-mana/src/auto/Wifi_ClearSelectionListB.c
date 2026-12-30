/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sWifiList4;

void Wifi_ClearSelectionListB(void) {
    s32 *entry;
    s32 flags;
    s32 i;

    entry = &sWifiList4;
    i     = 0;
    do {
        i += 1;
        flags  = *entry & ~2;
        *entry = flags;
        *entry = flags & ~4;
        entry  = (void *) ((u8 *) (u8 *) entry + 8);
    } while (i < 0xC);
}
