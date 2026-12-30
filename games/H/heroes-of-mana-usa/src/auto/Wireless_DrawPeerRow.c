#include "m2c.h"
#include "ov121_state.h"

extern void Wireless_ClearPeerNameSprites(s32);
extern void Wireless_UpdateFrame(void);
extern void Wireless_DrawPlayerName(s32, s32, void *, s32, s32, void *, s32);
extern s32 Wireless_MinValue(s32, s32);
extern void Wireless_WriteNumberToObjTiles(s32, s32, s32, s32);
extern WirelessPeerList sWirelessPeerList;
extern WirelessPlayer sWirelessPeerSnapshot[];
extern St_ov121_020f6d60 sWirelessWork;
extern u8 sWirelessPeerNameSprites[];
extern u32 data_ov121_020f6658[];
extern u32 sWirelessPeerBssTable[];

void Wireless_DrawPeerRow(s32 row, s32 waitFrame) {
    s32 peerIndex;

    peerIndex = sWirelessPeerList.pos + row;
    if (peerIndex >= 15) {
        return;
    }
    sWirelessWork.objTileMain = (peerIndex % 6) * 0x20 + 0x750;
    Wireless_ClearPeerNameSprites(peerIndex % 6);
    if (waitFrame != 0) {
        Wireless_UpdateFrame();
    }
    peerIndex                 = sWirelessPeerList.pos + row;
    sWirelessWork.objTileMain = (peerIndex % 6) * 0x20 + 0x750;
    Wireless_DrawPlayerName(0, 0, &sWirelessPeerSnapshot[peerIndex], 0, 0, sWirelessPeerNameSprites + (peerIndex % 6) * 0x40,
                            8);
    peerIndex = sWirelessPeerList.pos + row;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue((u16) * (u32 *) ((u8 *) data_ov121_020f6658 + peerIndex * 0x5c), 0x63), 4,
                                   1, (peerIndex % 4) * 3);
    peerIndex = sWirelessPeerList.pos + row;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue(*(u32 *) ((u8 *) data_ov121_020f6658 + peerIndex * 0x5c) >> 16, 0x63), 4,
                                   1, (peerIndex % 4) * 3 + 1);
    peerIndex = sWirelessPeerList.pos + row;
    Wireless_WriteNumberToObjTiles(Wireless_MinValue((u16) * (u32 *) ((u8 *) sWirelessPeerBssTable + peerIndex * 0x5c), 0x63),
                                   4, 1, (peerIndex % 4) * 3 + 2);
}
