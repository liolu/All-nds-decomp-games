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
static inline s32 GetColorParam(const WifiTextSprite *oam) {
    return (oam->attr2 & 0xf000) >> 12;
}

void Wifi_ClearOamBuffer(void);
void Wifi_DrawHeaderSprites(void);
s32 Wifi_IsButtonHighlighted(s32);
void Wifi_DrawSprite(s32, s32, s32, s32);
void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);
void Wifi_CopyMainOam(s32, s32);
typedef struct {
    u32 unk_0 : 16;
    u32 oamCount : 8;
    u32 unk_3 : 8;
} OamCountWord;
extern WifiWork sWifiWork;
extern WifiTextSprite sWifiNoticeTextSprites[][12];
extern WifiOamEntry data_ov122_02061514[];
extern u8 data_ov122_0205ea48[];
extern OamCountWord sWifiOamCountWord;
void MIi_CpuCopy16(const void *, void *, u32);

void Wifi_DrawScrollingPageScreen(void) {
    s32 i;
    s32 j;
    WifiTextSprite *sprite;
    WifiTextSprite *row;
    u32 px;
    u32 py;

    Wifi_ClearOamBuffer();
    Wifi_DrawHeaderSprites();
    for (j = 1, row = sWifiNoticeTextSprites[0]; j < 3; j++, row += 12) {
        for (i = 0, sprite = row; i < 12; i++, sprite++) {
            GetPos(sprite, &px, &py);
            Wifi_PushOamEntry(sWifiWork.textTiles[j] + px, py, GetColorParam(sprite), GetCharName(sprite), GetEffect(sprite),
                              GetShape(sprite), 1, 0);
        }
    }
    Wifi_DrawSprite(0xD4, 0x14, Wifi_IsButtonHighlighted(0x16) + 0x29, 0);
    Wifi_DrawSprite(0x1C, 0x60, Wifi_IsButtonHighlighted(0x14) + 0x25, 1);
    Wifi_DrawSprite(0xE4, 0x60, Wifi_IsButtonHighlighted(0x15) + 0x27, 1);
    if (sWifiPreview.previewLoaded) {
        MIi_CpuCopy16(data_ov122_0205ea48, &data_ov122_02061514[sWifiWork.oamCount], sWifiPreview.count * 8);
        sWifiOamCountWord.oamCount += sWifiPreview.count;
    }
    Wifi_DrawSprite(0x80, 0x79, 0x48, 1);
    Wifi_CopyMainOam(0, 0x400);
}
