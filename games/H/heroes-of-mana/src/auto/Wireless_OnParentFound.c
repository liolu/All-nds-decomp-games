#include "m2c.h"
#include "ov121_state.h"

/* beacon of a host */
typedef struct {
    u32 unk_0_0 : 1;
    u32 peerIndex : 6;
    u32 unk_0_7 : 25;
    u32 wins : 12;
    u32 draws : 12;
    u32 spirits : 5;
    u32 lost : 3;
    u32 nameLength : 4;
    u32 unk_8_4 : 6;
    u32 losses : 12;
    u32 unk_8_22 : 10;
    u32 unk_C;
} ParentBeacon;

typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 1;
    u32 unk_0_2 : 8;
    u32 unk_0_10 : 4;
    u32 spirit : 4;
    u32 unk_0_18 : 4;
    u32 unk_0_22 : 4;
    u32 usableSpirits : 6;
} PeerFlags;

typedef struct {
    u8 unk_0;
    s8 unk_1;
    u8 unk_2[0x16];
    s16 nameLength;
    u8 unk_1A[0x36];
    u32 games : 16;
    u32 wins : 16;
    u32 losses : 16;
    u32 peerIndex : 16;
    PeerFlags state;
} PeerSlot;

void MIi_CpuCopy16(void *, void *, s32);
PeerSlot *Wireless_FindFreePeerSlot(u32);
PeerSlot *Wireless_FindPeerByIndex(u16);
extern WirelessPlayers sWirelessPlayers;

s32 Wireless_OnParentFound(ParentBeacon *found) {
    PeerSlot *peer;
    u32 lost;

    lost = found->lost;
    if (lost == 0) {
        peer = Wireless_FindFreePeerSlot(lost);
        if (peer != NULL) {
            MIi_CpuCopy16((u8 *) found + 0xC, (u8 *) peer + 4, 0x14);
            peer->nameLength          = found->nameLength;
            peer->unk_1               = found->unk_8_4;
            peer->games               = (found->wins + found->losses) + found->draws;
            peer->wins                = found->wins;
            peer->losses              = found->losses;
            peer->state.usableSpirits = found->spirits;
            peer->peerIndex           = found->peerIndex;
            peer->state.spirit        = found->spirits;
            peer->state.unk_0_22      = 0;
            peer->state.unk_0_2       = 0;
            peer->state.unk_0_10      = 0;
            peer->state.used          = 1;
        }
    } else {
        peer = Wireless_FindPeerByIndex(found->peerIndex);
        if (peer != NULL) {
            peer->state.used = 0;
        }
    }
    sWirelessPlayers.redrawFlags |= 4;
    return 0;
}
