/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetChannelMain(s32);
extern WirelessWork gWirelessWork;

void SetParentChannel(s32 unused) {
    gWirelessWork.channelFlags = (gWirelessWork.channelFlags & ~0x1F) | (GetChannelMain(unused) & 0x1F);
}
