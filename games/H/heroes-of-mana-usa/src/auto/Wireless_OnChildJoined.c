#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u8 pad_0[0x74];
    s16 guestNameLength;
    u8 pad_76[0x242];
    u32 redrawFlags;
} PlayerRecords;
void MIi_CpuCopy16(void *, void *, s32);
s16 Wireless_GetNameLength(void *);
extern PlayerRecords sWirelessPlayers;
extern u8 data_ov121_020f5d9c[];
extern u8 sWirelessGuestName[];
extern WirelessPeerList sWirelessPeerList;

s32 Wireless_OnChildJoined(u8 *guest) {
    MIi_CpuCopy16(guest, data_ov121_020f5d9c, 0x5C);
    sWirelessPlayers.guestNameLength = Wireless_GetNameLength(sWirelessGuestName);
    sWirelessPeerList.unk_0_16       = *(u32 *) (guest + 0x54) >> 16;
    sWirelessPlayers.redrawFlags |= 2;
    return 1;
}
