/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

void Sally_DrawCellClipped(s32, s32, s32, s32);
void Sally_PushOamClipped(s32, s32, s32, s32, s32, s32, s32, s32);
s32 Sally_IsSkillRowMarked(s32);

extern SallyList sSallyList;
extern SallyRowNameOam sSallyRowNameOam[3][6];
extern SallyRowNameOam sSallySkillNameOam[3][6];
static inline void GetPos(const SallyRowNameOam *oam, u32 *x, u32 *y) {
    *x = (oam->attr01 & 0x01ff0000) >> 16;
    *y = oam->attr01 & 0x000000ff;
}
static inline s32 GetEffect(const SallyRowNameOam *oam) {
    s32 effect;
    effect = oam->attr01 & 0x00000300;
    if (effect == 0x100 || effect == 0x300) {
        return effect;
    }
    return effect | (oam->attr01 & 0x30000000);
}
static inline s32 GetShape(const SallyRowNameOam *oam) {
    return oam->attr01 & (0x0000c000 | 0xc0000000);
}
static inline s32 GetCharName(const SallyRowNameOam *oam) {
    return oam->attr2 & 0x03ff;
}

void Sally_DrawSkillList(void) {
    s32 oamNo;
    SallyListRow *row;
    s32 y;
    SallyRowNameOam *typeOam;
    s32 palette;
    u32 oamX;
    u32 oamY;
    s32 i;
    SallyRowNameOam *nameOam;
    s32 nameOamNo;

    for (i = 0, row = sSallyList.rows; i < 9; row++, i++) {
        if (row->id == 0) {
            continue;
        }
        if (sSallyList.openSkillTypeId == row->id) {
            palette = 2;
        } else {
            palette = 0xf;
        }
        if (row->id == 0xffff) {
            y = sSallyScroll.scroll + 0x28;
            y += i * 0x18;
            Sally_DrawCellClipped(0x80, y + 8, (sSallyList.pressedItemId == row->id) + 0x7f, 1);
            continue;
        }
        y = sSallyScroll.scroll + 0xb + i * 0x38;
        if (row->isNew != 0) {
            Sally_DrawCellClipped(0x28, y + 0xe, 0x61, 1);
        }
        for (oamNo = 0, typeOam = sSallyRowNameOam[i % 3]; oamNo < 6; typeOam++, oamNo++) {
            GetPos(typeOam, &oamX, &oamY);
            Sally_PushOamClipped(oamX + 0x34, oamY + y - 1, palette, GetCharName(typeOam), GetEffect(typeOam),
                                 GetShape(typeOam), 1, 0);
        }
        if (sSallyList.openSkillId == row->skillIndex) {
            palette = 2;
        } else {
            palette = 0xf;
        }
        for (nameOamNo = 0, nameOam = sSallySkillNameOam[i % 3]; nameOamNo < 6; nameOamNo++, nameOam++) {
            GetPos(nameOam, &oamX, &oamY);
            Sally_PushOamClipped(oamX + 0x4b, oamY + y + 0x17, palette, GetCharName(nameOam), GetEffect(nameOam),
                                 GetShape(nameOam), 1, 0);
        }
        if (sSallyList.pressedIconRow2 == i) {
            Sally_DrawCellClipped(0x28, y + 5, row->id + 0x82, 1);
            Sally_DrawCellClipped(0x28, y + 5, 0x9e, 1);
        } else {
            Sally_DrawCellClipped(0x28, y + 5, row->id + 0x42, 1);
            Sally_DrawCellClipped(0x28, y + 5, 0x9d, 1);
        }
        if (sSallyList.pressedIconRow == i) {
            Sally_DrawCellClipped(0x40, y + 0x1d, row->id + 0x8a, 1);
            Sally_DrawCellClipped(0x40, y + 0x1d, 0x9e, 1);
        } else {
            Sally_DrawCellClipped(0x40, y + 0x1d, row->id + 0x55, 1);
            Sally_DrawCellClipped(0x40, y + 0x1d, 0x9d, 1);
        }
        Sally_DrawCellClipped(0xcc, y + 5, Sally_IsSkillRowMarked(i) + 0x37, 1);
        Sally_DrawCellClipped(0x68, y + 5, (sSallyList.openSkillTypeId == row->id) + 0x35, 1);
        Sally_DrawCellClipped(0x78, y + 0x1d, (sSallyList.openSkillId == row->skillIndex) + 0x7d, 1);
        Sally_DrawCellClipped(0x80, y + 0x20, 0x9b, 1);
        Sally_DrawCellClipped(0x80, y + 0x20, 0x9c, 1);
    }
}
