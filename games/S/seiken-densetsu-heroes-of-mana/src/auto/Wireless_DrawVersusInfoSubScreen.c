/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

extern void Wireless_ClearOamBuffer(void);
extern void Wireless_DrawSprite(s32, s32, s32, s32);
extern void Wireless_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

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
extern WirelessPlayers sWirelessPlayers;
extern WirelessTextSprite sWirelessVsTextSprites1[];
extern WirelessTextSprite sWirelessVsTextSprites2[];
extern WirelessTextSprite sWirelessVsTextSprites3[];
extern WirelessTextSprite sWirelessVsTextSprites4[];
extern WirelessTextSprite sWirelessVsTextSprites5[];
extern WirelessTextSprite sWirelessVsTextSprites6[];
extern WirelessTextSprite sWirelessVsTextSprites7[];
extern WirelessTextSprite sWirelessVsTextSprites10[];
extern s16 data_ov121_020f07a4[];
extern s16 data_ov121_020f07c4[];
extern void Wireless_DrawLinkLevelIcon(void);
extern void Wireless_CopySubOam(s32, s32);
extern void Wireless_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);

void Wireless_DrawVersusInfoSubScreen(void) {
    s32 i;
    s32 j;
    WirelessTextSprite *sprite1;
    WirelessTextSprite *sprite2;
    WirelessTextSprite *sprite3;
    WirelessTextSprite *sprite4;
    WirelessTextSprite *sprite5;
    WirelessTextSprite *sprite6;
    WirelessTextSprite *sprite7;
    WirelessTextSprite *sprite8;
    WirelessTextSprite *sprite9;
    WirelessTextSprite *sprite10;
    WirelessTextSprite *sprite11;
    u32 px;
    u32 py;
    Wireless_ClearOamBuffer();
    Wireless_DrawLinkLevelIcon();
    for (i = 0, sprite1 = sWirelessVsTextSprites1; i < 8; i++, sprite1++) {
        GetPos(sprite1, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile1 + px, py, 0xF, GetCharName(sprite1), GetEffect(sprite1),
                              GetShape(sprite1), 1, 0);
    }
    for (i = 0, sprite2 = sWirelessVsTextSprites2; i < 8; i++, sprite2++) {
        GetPos(sprite2, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile2 + px, py, 0xF, GetCharName(sprite2), GetEffect(sprite2),
                              GetShape(sprite2), 1, 0);
    }
    for (i = 0, sprite3 = sWirelessVsTextSprites3; i < 8; i++, sprite3++) {
        GetPos(sprite3, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile3 + px, py, 0xF, GetCharName(sprite3), GetEffect(sprite3),
                              GetShape(sprite3), 1, 0);
    }
    for (i = 0, sprite4 = sWirelessVsTextSprites4; i < 8; i++, sprite4++) {
        GetPos(sprite4, &px, &py);
        Wireless_PushOamEntry(px, py, 0xD, GetCharName(sprite4), GetEffect(sprite4), GetShape(sprite4), 1, 0);
    }
    for (i = 0, sprite5 = sWirelessVsTextSprites5; i < 8; i++, sprite5++) {
        GetPos(sprite5, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile5 + px, py, 0xF, GetCharName(sprite5), GetEffect(sprite5),
                              GetShape(sprite5), 1, 0);
    }
    if (!sWirelessPlayers.unk_58_1) {
        for (i = 0, sprite6 = sWirelessVsTextSprites6; i < 8; i++, sprite6++) {
            GetPos(sprite6, &px, &py);
            Wireless_PushOamEntry(sWirelessPlayers.textTile6 + px + 0x3C, py, 0xF, GetCharName(sprite6), GetEffect(sprite6),
                                  GetShape(sprite6), 1, 0);
        }
    } else {
        for (i = 0, sprite7 = sWirelessVsTextSprites7; i < 8; i++, sprite7++) {
            GetPos(sprite7, &px, &py);
            Wireless_PushOamEntry(sWirelessPlayers.textTile7 + px + 0x3C, py, 0xF, GetCharName(sprite7), GetEffect(sprite7),
                                  GetShape(sprite7), 1, 0);
        }
    }
    if (!sWirelessPlayers.unk_B4_1) {
        for (i = 0, sprite8 = sWirelessVsTextSprites6; i < 8; i++, sprite8++) {
            GetPos(sprite8, &px, &py);
            Wireless_PushOamEntry(sWirelessPlayers.textTile6 + px + 0xC4, py, 0xF, GetCharName(sprite8), GetEffect(sprite8),
                                  GetShape(sprite8), 1, 0);
        }
    } else {
        for (i = 0, sprite9 = sWirelessVsTextSprites7; i < 8; i++, sprite9++) {
            GetPos(sprite9, &px, &py);
            Wireless_PushOamEntry(sWirelessPlayers.textTile7 + px + 0xC4, py, 0xF, GetCharName(sprite9), GetEffect(sprite9),
                                  GetShape(sprite9), 1, 0);
        }
    }
    for (i = 0, sprite10 = sWirelessVsTextSprites10; i < 8; i++, sprite10++) {
        GetPos(sprite10, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile10 + px + 0x3C, py, 0xE, GetCharName(sprite10), GetEffect(sprite10),
                              GetShape(sprite10), 1, 0);
    }
    for (i = 0, sprite11 = sWirelessVsTextSprites10; i < 8; i++, sprite11++) {
        GetPos(sprite11, &px, &py);
        Wireless_PushOamEntry(sWirelessPlayers.textTile10 + px + 0xC4, py, 0xE, GetCharName(sprite11), GetEffect(sprite11),
                              GetShape(sprite11), 1, 0);
    }
    Wireless_DrawSprite(0x20, 0x10, 0x2D, 1);
    Wireless_DrawSprite(0xC0, 0xD, 0x2E, 1);
    Wireless_DrawSprite(0xD8, 0x10, 0x28, 1);
    Wireless_DrawSprite(0x64, 0x10, 0x27, 1);
    Wireless_DrawSprite(0x80, 0x28, 0x29, 1);
    Wireless_DrawSpriteNumber(sWirelessPlayers.hostWins, 0xC, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSpriteNumber(sWirelessPlayers.hostLosses, 0x44, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSprite(0x30, 0x50, 0x3A, 1);
    Wireless_DrawSprite(0x68, 0x50, 0x3B, 1);
    Wireless_DrawSpriteNumber(sWirelessPlayers.guestWins, 0x94, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSpriteNumber(sWirelessPlayers.guestLosses, 0xCC, 0x4B, 3, 1, 1, 0xB);
    Wireless_DrawSprite(0xB8, 0x50, 0x3A, 1);
    Wireless_DrawSprite(0xF0, 0x50, 0x3B, 1);
    for (i = 0, px = 0; i < 8; i++, px += 2) {
        if (i < sWirelessPlayers.unk_58_14) {
            Wireless_DrawSprite(data_ov121_020f07a4[px], data_ov121_020f07a4[px + 1], 0x2C, 1);
        } else {
            Wireless_DrawSprite(data_ov121_020f07a4[px], data_ov121_020f07a4[px + 1], 0x2B, 1);
        }
        if (i < sWirelessPlayers.unk_B4_14) {
            Wireless_DrawSprite(data_ov121_020f07c4[px], data_ov121_020f07c4[px + 1], 0x2C, 1);
        } else {
            Wireless_DrawSprite(data_ov121_020f07c4[px], data_ov121_020f07c4[px + 1], 0x2B, 1);
        }
    }
    Wireless_CopySubOam(0, 0x400);
}
