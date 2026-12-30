/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "m2c.h"
#include "ov121_state.h"

extern St_ov121_020f6d60 sWirelessWork;
extern void Wireless_ClearOamBuffer(void);
extern void Wireless_DrawSprite(s32, s32, s32, s32);
extern s32 Wireless_IsButtonHighlighted(s32);
extern void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
extern void Wireless_CopyMainOam(s32, s32);

static inline void GetPos(const WirelessTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const WirelessTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const WirelessTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const WirelessTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}
typedef struct {
    u8 pad_0[0x21];
    u8 language;
    u8 pad_22[0x3a];
} PeerRecordView;
extern WirelessPlayers sWirelessPlayers;
extern WirelessPeerList sWirelessPeerList;
extern WirelessTextSprite sWirelessPeerDetailSprites[];
extern WirelessTextSprite sWirelessPeerNameSprites[][8];
extern u8 sWirelessPeerScrollbar[];
extern void Wireless_DrawLoadedSpriteAnim(s32, s32, s32, s32);
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
extern s32 Wireless_MinValue(s32, s32);
extern void Wireless_PushSpriteBand(s32, s32, s32);
extern void Wireless_DrawScrollbar(void *);
extern void Wireless_CaptureScreenToSprites(void);

void Wireless_DrawPeerListScreen(void) {
    WirelessTextSprite *detailSprite;
    WirelessTextSprite *titleSprite;
    WirelessTextSprite *nameSprite;
    s32 k;
    u32 i;
    s32 spirit;
    s32 y;
    u32 px;
    u32 py;
    sWirelessWork.bgTileMain  = 1;
    sWirelessWork.objTileMain = 1;
    Wireless_ClearOamBuffer();
    Wireless_DrawSprite(0xD4, 0x14, Wireless_IsButtonHighlighted(3) + 0x1F, 0);
    Wireless_DrawSprite(0xA4, 0x10, Wireless_IsButtonHighlighted(4) + 0x17, 1);
    Wireless_DrawSprite(0xF4, 0x2C, Wireless_IsButtonHighlighted(0) + 1, 1);
    Wireless_DrawSprite(0xF4, 0xB4, Wireless_IsButtonHighlighted(1) + 3, 1);
    if (((sWirelessWork.stateWord << 1) >> 31) != 0) {
        Wireless_DrawSprite(0x80, 0x88, Wireless_IsButtonHighlighted(0x24) + 0x23, 0);
        Wireless_DrawSprite(0xC8, 0x88, Wireless_IsButtonHighlighted(0x25) + 0x25, 0);
    }
    if (sWirelessWork.mode != 0x10 && (sWirelessPeerList.unk_0_4 || sWirelessPeerList.unk_0_6)) {
        Wireless_DrawSprite(0x80, 0x70, 0x2E, 0);
    }
    if (sWirelessPeerList.unk_0_5) {
        Wireless_DrawLoadedSpriteAnim(0x30, 0x4C, sWirelessPlayers.unk_5D, 0);
        spirit = sWirelessPlayers.unk_B4_22;
        if (spirit != 8) {
            Wireless_DrawSprite(0xC0, 0x4C, spirit + 0x4E, 0);
        }
        Wireless_DrawSpriteNumber(sWirelessPlayers.unk_B4_14, 0xD0, 0x4D, 1, 1, 0, 0x3C);
        for (k = 0; k < 8; k++) {
            detailSprite = &sWirelessPeerDetailSprites[k];
            GetPos(detailSprite, &px, &py);
            Wireless_PushOamEntry(px + 0x40, py + 0x46, 0xF, GetCharName(detailSprite), GetEffect(detailSprite),
                                  GetShape(detailSprite), 0, 0);
        }
        Wireless_DrawSpriteNumber(Wireless_MinValue(sWirelessPlayers.guestGames, 0x63), 0x38, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSpriteNumber(Wireless_MinValue(sWirelessPlayers.guestWins, 0x63), 0x74, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSpriteNumber(Wireless_MinValue(sWirelessPlayers.guestLosses, 0x63), 0xB0, 0x65, 3, 1, 0, 0x3C);
        Wireless_DrawSprite(0x58, 0x65, 0x39, 0);
        Wireless_DrawSprite(0x94, 0x65, 0x3A, 0);
        Wireless_DrawSprite(0xD0, 0x65, 0x3B, 0);
        Wireless_DrawSprite(0x80, 0x58, 0x47, 0);
    }
    for (k = 0, titleSprite = sWirelessTextSprites; k < 8; k++, titleSprite++) {
        GetPos(titleSprite, &px, &py);
        Wireless_PushOamEntry(sWirelessPeerList.textTile + px + 0x40, py + 0x10, 0xF, GetCharName(titleSprite),
                              GetEffect(titleSprite), GetShape(titleSprite), 1, 0);
    }
    if (sWirelessPeerList.isScrolling) {
        Wireless_PushSpriteBand(0, 0, 0);
        Wireless_PushSpriteBand(0, 0xA0, 0x100);
    }
    for (i = 0; i < sWirelessPeerList.isScrolling + 3; i++) {
        y = sWirelessPeerList.scrollOffset + (0x3C + i * 0x30);
        if (sWirelessPeers[i + sWirelessPeerList.pos].used) {
            Wireless_DrawLoadedSpriteAnim(0x10, y - 0xC,
                                          ((PeerRecordView *) &sWirelessPeerList)[i + sWirelessPeerList.pos].language, 1);
            spirit = sWirelessPeers[i + sWirelessPeerList.pos].unk_0_22;
            if (spirit != 8) {
                Wireless_DrawSprite(0xA0, y - 0xC, spirit + 0x4E, 1);
            }
            Wireless_DrawSpriteNumber(sWirelessPeers[i + sWirelessPeerList.pos].unk_0_14, 0xB0, y - 0xB, 1, 1, 1, 0x3C);
            for (k = 0; k < 8; k++) {
                nameSprite = &sWirelessPeerNameSprites[(s32) (sWirelessPeerList.pos + i) % 6][k];
                GetPos(nameSprite, &px, &py);
                Wireless_PushOamEntry(px + 0x20, py + y - 0x12, 0xF, GetCharName(nameSprite), GetEffect(nameSprite),
                                      GetShape(nameSprite), 1, 0);
            }
            Wireless_DrawSprite(0xC, y + 5, (s32) (i + sWirelessPeerList.pos) % 4 * 3 + 0x64, 1);
            Wireless_DrawSprite(0x48, y + 5, (s32) (i + sWirelessPeerList.pos) % 4 * 3 + 0x65, 1);
            Wireless_DrawSprite(0x84, y + 5, (s32) (i + sWirelessPeerList.pos) % 4 * 3 + 0x66, 1);
            Wireless_DrawSprite(0x38, y + 0xD, 0x39, 1);
            Wireless_DrawSprite(0x74, y + 0xD, 0x3A, 1);
            Wireless_DrawSprite(0xB0, y + 0xD, 0x3B, 1);
            Wireless_DrawSprite(0x74, y + 0x18, 0x16, 1);
            Wireless_DrawSprite(0x60, y, 0x47, 1);
            Wireless_DrawSprite(0xD0, y, Wireless_IsButtonHighlighted(i + 5) + 0x19, 1);
        }
    }
    Wireless_DrawScrollbar(sWirelessPeerScrollbar);
    Wireless_CopyMainOam(0, 0x400);
    if (((sWirelessWork.stateWord << 6) >> 31) != 0) {
        sWirelessWork.unk_A48_25 = 0;
        Wireless_CaptureScreenToSprites();
    }
}
