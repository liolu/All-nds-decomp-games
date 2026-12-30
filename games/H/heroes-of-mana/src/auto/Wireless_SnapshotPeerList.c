#include "m2c.h"
#include "ov121_state.h"

s32 MIi_CpuCopy16(s32 *, s32 *, s32);
s32 Wireless_GetFirstUsableSpirit(u32);

typedef struct {
    u8 pad[0x58];
    u32 used : 1;
    u32 unk_58_1 : 21;
    u32 spirit : 4;
    u32 usableSpirits : 6;
} WirelessPeerSlot;

extern WirelessPeerSlot sWirelessPeerSlots[];
extern M2C_UNK sWirelessPeerSnapshot[];

void Wireless_SnapshotPeerList(void) {
    s32 i;
    WirelessPeer *peer;
    s32 peerCount;
    WirelessPeerSlot *slot;
    u8 *dst;
    s32 j;

    peer = sWirelessPeers;
    i    = 0;
    do {
        i += 1;
        peer->used = 0;
        peer += 1;
    } while (i < 0xF);
    j         = 0;
    slot      = sWirelessPeerSlots;
    dst       = (u8 *) sWirelessPeerSnapshot;
    peerCount = 0;
    do {
        if (slot->used) {
            slot->spirit = Wireless_GetFirstUsableSpirit(slot->usableSpirits);
            MIi_CpuCopy16((s32 *) slot, (s32 *) dst, 0x5C);
            dst += 0x5C;
            peerCount += 1;
        }
        j += 1;
        slot += 1;
    } while (j < 0xF);
    sWirelessState.peerCount = peerCount;
}