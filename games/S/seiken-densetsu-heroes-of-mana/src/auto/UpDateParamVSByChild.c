/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

extern s32 gWirelessActive;
extern VsSettings gVsSettings;
extern WirelessSettings sWirelessSettings;
extern WirelessPlayers sWirelessPlayers;

void UpDateParamVSByChild(void) {
    WirelessPlayers *p;
    u32 f;

    if (gWirelessActive != 0) {
        p                       = &sWirelessPlayers;
        f                       = p->bits_B4;
        f                       = (f & ~0x3c00) | ((u32) (gVsSettings.timeLimitNo << 28) >> 18);
        sWirelessSettings.unk_0 = gVsSettings.mapNo;
        p->bits_B4              = (f & ~0x3c0000) | ((u32) (gVsSettings.unk_2 << 28) >> 10);
        p->bits_B4              = (p->bits_B4 & ~0x2) | ((u32) (gVsSettings.leaderChoice2 << 31) >> 30);
        p->bits_B4              = (p->bits_B4 & ~0x3c000) | ((u32) (gVsSettings.spiritNo2 << 28) >> 14);
        sWirelessSettings.dirty = 1;
    }
}
