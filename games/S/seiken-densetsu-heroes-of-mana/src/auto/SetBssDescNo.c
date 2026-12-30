/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;

void SetBssDescNo(s32 parentNo) {
    gWirelessWork.transFlags = (gWirelessWork.transFlags & ~0x1F) | (parentNo & 0x1F);
}
