#include "m2c.h"

extern void Sally_DrawItemNameSprites(s32, s32, u32, s32, s32, void *);
extern void Sally_RedrawMainScreen();
extern u32 sSallyList[];
extern s32 sSallyWork[];
extern u8 sSallyRowNameOam[];
extern u8 sSallyRowNameCache[];

void Sally_RenderItemRowName(s32 row, s32 redrawMode, s32 screenFlags) {
    s32 listIndex;
    s32 cacheSlot;
    u32 itemId;
    listIndex = M2C_FIELD(sSallyList, u8 *, 0xD52) + row;
    itemId    = sSallyList[listIndex] >> 16;
    if (itemId == 0xFFFF) {
        return;
    }
    cacheSlot     = listIndex % 6;
    sSallyWork[2] = cacheSlot * 32 + 0x420;
    if (itemId == sSallyRowNameCache[cacheSlot]) {
        return;
    }
    sSallyWork[2]                 = cacheSlot * 32 + 0x420;
    sSallyRowNameCache[cacheSlot] = itemId;
    listIndex                     = M2C_FIELD(sSallyList, u8 *, 0xD52) + row;
    Sally_DrawItemNameSprites(0, 0, itemId, 0, screenFlags, sSallyRowNameOam + (listIndex % 6) * 0x30);
    if ((u32) (redrawMode - 1) > 1U) {
        return;
    }
    Sally_RedrawMainScreen();
}
