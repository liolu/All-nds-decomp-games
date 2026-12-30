#include "m2c.h"
#include "ov114_state.h"

void SaveSelect_ClearOamBuffer(void);
s32 SaveSelect_IsButtonPressed(s32);
void SaveSelect_DrawAnimCell(s32, s32, s32, s32);
void SaveSelect_DrawTimeHms(s32, s32, s32, s32, s32);
void SaveSelect_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);
void SaveSelect_CopyMainOam(s32, s32);
void SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);
void SaveSelect_DrawScenarioNameBg(s32, s32, s32, s32, s32, s32);

extern s32 sSaveSelectSlotBlocks[];
extern SaveSelectOamEntry gSaveSelectNameOamLayout[];

static inline void GetPos(const SaveSelectOamEntry *sprite, u32 *x, s32 *y) {
    *x = (sprite->attr01 & 0x01ff0000) >> 16;
    *y = sprite->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const SaveSelectOamEntry *sprite) {
    s32 effect;
    effect = sprite->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (sprite->attr01 & 0x30000000);
}
static inline s32 GetShape(const SaveSelectOamEntry *sprite) {
    return sprite->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const SaveSelectOamEntry *sprite) {
    return sprite->attr2 & 0x03ff;
}
static inline s32 GetPltt(const SaveSelectOamEntry *sprite) {
    return (sprite->attr2 & 0xf000) >> 12;
}

void SaveSelect_DrawSlotList(void) {
    s32 i;
    s32 j;
    SaveSelectOamEntry *sprite;
    u32 px;
    s32 py;

    sSaveSelectWork.bgTileMain  = 1;
    sSaveSelectWork.objTileMain = 1;
    SaveSelect_ClearOamBuffer();
    SaveSelect_DrawAnimCell(0xd3, 0x14, SaveSelect_IsButtonPressed(3) + 0x19, 0);
    if (sSaveSelectWork.screensSwapped == 0) {
        SaveSelect_DrawAnimCell(0xf0, 0x10, 0x1b, 0);
    }
    if (sSaveSelectSlotBlocks[0] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0x48, SaveSelect_IsButtonPressed(6) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0x48, SaveSelect_IsButtonPressed(9) + 0xd, 1);
    }
    if (sSaveSelectSlotBlocks[1] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0x78, SaveSelect_IsButtonPressed(7) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0x78, SaveSelect_IsButtonPressed(10) + 0xd, 1);
    }
    if (sSaveSelectSlotBlocks[2] != -1) {
        SaveSelect_DrawAnimCell(0x98, 0xa8, SaveSelect_IsButtonPressed(8) + 0xb, 1);
        SaveSelect_DrawAnimCell(0xd8, 0xa8, SaveSelect_IsButtonPressed(11) + 0xd, 1);
    }
    for (i = 0; i < 3; i++) {
        if (sSaveSelectSlotBlocks[i] != -1) {
            SaveSelect_DrawTimeHms(0x28, i * 0x30 + 0x40, sSaveSelectSlotHeaders[i].hours, sSaveSelectSlotHeaders[i].minutes,
                                   sSaveSelectSlotHeaders[i].seconds);
            if (sSaveSelectSlotHeaders[i].completed != 0) {
                SaveSelect_DrawAnimCell(0xc4, i * 0x30 + 0x36, 0x32, 1);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (sSaveSelectSlotBlocks[i] == -1) {
            for (j = 0; j < 16; j++) {
                sprite = &gSaveSelectNameOamLayout[j];
                GetPos(sprite, &px, &py);
                SaveSelect_PushOam(sSaveSelectWork.labelCenterX + px, py + i * 0x30 + 0x3c, GetPltt(sprite),
                                   GetCharName(sprite), GetEffect(sprite), GetShape(sprite), 1, 0);
            }
        }
    }
    SaveSelect_CopyMainOam(0, 0x400);
    if (sSaveSelectWork.mainDirty != 0) {
        sSaveSelectWork.mainDirty = 0;
        SaveSelect_DrawMessage(3, 2, 4, 0, 0, 0x1c);
        for (i = 0; i < 3; i++) {
            if (sSaveSelectSlotBlocks[i] != -1) {
                SaveSelect_DrawScenarioNameBg(2, i * 6 + 6, sSaveSelectSlotHeaders[i].scenarioId, 0, 0, 0x1c);
                SaveSelect_DrawMessage(2, i * 6 + 8, 6, 0, 0, 0x1c);
            }
        }
    }
}
