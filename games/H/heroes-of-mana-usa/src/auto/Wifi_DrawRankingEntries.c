#include "m2c.h"
#include "ov122_state.h"

static inline void GetPos(const WifiTextSprite *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const WifiTextSprite *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const WifiTextSprite *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const WifiTextSprite *oam) {
    return oam->attr2 & 0x03ff;
}

typedef struct {
    u8 pad_0[0x8e];
    s16 scrollOffset;
} RankingScrollTail;
extern WifiRankingList sWifiRankingList;
extern RankingScrollTail sWifiRankingListTail;
extern WifiOnlineData sWifiOnlineData;
extern WifiTextSprite sWifiRankingNameSpritesA[][12];
extern WifiTextSprite sWifiRankingHeaderSprites[];
extern WifiTextSprite sWifiRankingNameSpritesB[][12];
extern WifiTextSprite sWifiRankingNameSpritesC[][12];
extern s32 data_ov122_020605dc[];
void Wifi_PushOamEntryClippedY(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawSpriteClipped(s32, s32, s32, s32);
s32 Wifi_MinValue(s32, s32);
void Wifi_DrawSpriteNumberClipped(s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawTimeHmsClipped(s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawRankingEntries(void) {
    s32 i;
    s32 j;
    u32 y;
    u16 recordIndex;
    WifiRankingListEntry *entry;
    WifiTextSprite *sprite;
    u32 px;
    u32 py;

    for (i = 0; i < sWifiRankingList.isScrolling + 1; i++) {
        entry = &sWifiRankingList.entries[sWifiRankingList.topRow + i];
        if (entry->used) {
            recordIndex = entry->recordIndex;
            y           = sWifiRankingListTail.scrollOffset + i * 0xA8;
            for (j = 0; j < 12; j++) {
                sprite = &sWifiRankingNameSpritesA[(sWifiRankingList.topRow + i) % 3][j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x10, py + y + 0x2A, 0xF, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x10, y + 0x48, 0x57, 1);
            for (j = 0; j < 12; j++) {
                sprite = &sWifiRankingHeaderSprites[j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x28, py + y + 0x42, 0xF, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x30, y + 0x60, 0xB, 1);
            Wifi_DrawSpriteClipped(0x98, y + 0x60, 0xC, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].pointsA, 999), 0x12,
                                         y + 0x60, 3, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].rankA, 999999), 0x58,
                                         y + 0x60, 6, 1, 1, 1);
            Wifi_DrawTimeHmsClipped(0xA9, y + 0x60, sWifiOnlineData.rankingEntries[recordIndex].hoursA,
                                    sWifiOnlineData.rankingEntries[recordIndex].minutesA,
                                    sWifiOnlineData.rankingEntries[recordIndex].secondsA, 0xF, 1);
            Wifi_DrawSpriteClipped(0x10, y + 0x98,
                                   data_ov122_020605dc[sWifiRankingList.entries[sWifiRankingList.topRow + i].idx], 1);
            for (j = 0; j < 12; j++) {
                sprite = &sWifiRankingNameSpritesB[(sWifiRankingList.topRow + i) % 3][j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x28, py + y + 0x92, 0xF, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x30, y + 0xB0, 0xB, 1);
            Wifi_DrawSpriteClipped(0x98, y + 0xB0, 0xC, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].pointsB, 999), 0x12,
                                         y + 0xB0, 3, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].rankB, 999999), 0x58,
                                         y + 0xB0, 6, 1, 1, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].valueB, 9999), 0xBA,
                                         y + 0xB0, 4, 1, 1, 1);
            Wifi_DrawSpriteClipped(0x70, y + 0x78, 0x59, 1);
            Wifi_DrawSpriteClipped(0x58, y + 0x78, 0xB, 1);
            Wifi_DrawSpriteNumberClipped(Wifi_MinValue(sWifiOnlineData.rankingEntries[recordIndex].titlePointsA, 999), 0x3A,
                                         y + 0x78, 3, 1, 1, 1);
            for (j = 0; j < 12; j++) {
                sprite = &sWifiRankingNameSpritesC[(sWifiRankingList.topRow + i) % 3][j];
                GetPos(sprite, &px, &py);
                Wifi_PushOamEntryClippedY(px + 0x80, py + y + 0x72, 0xF, GetCharName(sprite), GetEffect(sprite),
                                          GetShape(sprite), 1, 0);
            }
            Wifi_DrawSpriteClipped(0x80, y + 0x60, 0x4A, 1);
            Wifi_DrawSpriteClipped(0x80, y + 0x60, 0x8F, 1);
        }
    }
}
