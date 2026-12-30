/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

extern WirelessPlayers sWirelessPlayers;

u16 Wireless_GetRandom(s32 range);

void Wireless_InitFloatingSprite(s32 i) {
    sWirelessPlayers.sway[i].stopped = 0;
    sWirelessPlayers.sway[i].count   = 0;
    sWirelessPlayers.sway[i].phaseX  = Wireless_GetRandom(0xFFFF);
    sWirelessPlayers.sway[i].phaseY  = Wireless_GetRandom(0xFFFF);
    sWirelessPlayers.sway[i].speedY  = Wireless_GetRandom(0x40) + 0x78;
    sWirelessPlayers.sway[i].speedX  = Wireless_GetRandom(0x40) + 0x28;
}
