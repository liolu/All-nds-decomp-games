#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

extern WirelessPlayers sWirelessPlayers;

u32 Wireless_GetOwnRecordNibble(void) {
    s32 flags;

    if (((u32) (gBattle->bits_10 * 8) >> 0x1F) == 0) {
        flags = sWirelessPlayers.bits_58;
    } else {
        flags = sWirelessPlayers.bits_B4;
    }
    return GET_BITS(flags, 14, 4);
}
