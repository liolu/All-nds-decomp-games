/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

typedef struct {
    s16 x;
    s16 y;
    u16 anim;
} SpritePos;

extern SallyWork sSallyWork;
extern SallyUnitSlot sSallyUnitSlots[];
extern SpritePos gSallySlotButton1PosTable[];
extern SpritePos data_ov112_020ec186[];
extern SpritePos gSallySlotIconPosTable[];
extern SpritePos data_ov112_020ec216[];
extern SallyParams sSallyParams;
extern s32 data_02036738;

extern void Sally_ClearOamBuffer(void);
extern void Sally_DrawLinkLevelIcon(s32 a);
extern s32 Sally_IsSlotDeployed(s32 a);
extern void Sally_DrawUnitSlotSprite(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 Sally_IsNotEqual(u32 a, s32 b);
extern void Sally_DrawAnimCell(s32 a, s32 b, s32 c, s32 d);
extern s32 Sally_GetSlotStateIcon(s32 a);
extern s32 Sally_CountSelectedUnits(void);
extern void Sally_DrawNumberSprites(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void Sally_CopyMainOam(s32 a, s32 b);
extern void Sally_DrawUiMessage(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void Sally_DrawUnitSelectScreen(void) {
    s32 selectedOffset;
    s32 posNo;
    s32 i;
    s32 maxOffset;
    SallyUnitSlot *slot;
    s32 maxSelected;
    s32 selected;
    SpritePos *pos;
    SallyUnitSlot *slot2;
    SpritePos *pos2;
    s32 i2;
    s32 posNo2;

    sSallyWork.bgTileMain  = 0x200;
    sSallyWork.objTileMain = 1;
    Sally_ClearOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    pos   = data_ov112_020ec216;
    i     = 0;
    posNo = 0x23;
    do {
        if (i < sSallyWork.unitSlotCount) {
            Sally_DrawUnitSlotSprite(i, pos->x, pos->y, pos->anim + Sally_IsSlotDeployed(i), 1);
        }
        posNo++;
        pos++;
        i++;
    } while (posNo < 0x2e);
    i     = 0;
    slot  = sSallyUnitSlots;
    pos   = gSallySlotButton1PosTable;
    posNo = 0;
    do {
        if (i < sSallyWork.unitSlotCount) {
            Sally_DrawAnimCell(pos->x, pos->y, pos->anim + Sally_IsNotEqual(slot->button1Pressed, 0), 1);
        }
        posNo++;
        pos++;
        slot++;
        i++;
    } while (posNo < 0xb);
    i2     = 0;
    slot2  = sSallyUnitSlots;
    pos2   = data_ov112_020ec186;
    posNo2 = 0xb;
    do {
        if (i2 < sSallyWork.unitSlotCount) {
            Sally_DrawAnimCell(pos2->x, pos2->y, pos2->anim + Sally_IsNotEqual(slot2->button2Pressed, 0), 1);
        }
        posNo2++;
        pos2++;
        slot2++;
        i2++;
    } while (posNo2 < 0x16);
    pos   = gSallySlotIconPosTable;
    i     = 0;
    posNo = 0x16;
    do {
        if (i < sSallyWork.unitSlotCount) {
            Sally_DrawAnimCell(pos->x, pos->y, pos->anim + Sally_GetSlotStateIcon(i), 1);
        }
        posNo++;
        pos++;
        i++;
    } while (posNo < 0x21);
    if (sSallyParams.mode != 0) {
        Sally_DrawAnimCell(0xd4, 0xa8, sSallyWork.okPressed + 0x81, 1);
    } else {
        Sally_DrawAnimCell(0xd4, 0xa8, sSallyWork.okPressed + 0x17, 1);
    }
    if (sSallyWork.screensSwapped == 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    if (sSallyParams.mode == 0) {
        maxOffset      = 0;
        selectedOffset = 0;
        selected       = Sally_CountSelectedUnits();
        maxSelected    = data_02036738;
        if (selected < 10) {
            selectedOffset = -4;
        }
        if (maxSelected < 10) {
            maxOffset = -4;
        }
        Sally_DrawNumberSprites(selected, selectedOffset + 0x80, 10, 2, 1, 0, 1);
        Sally_DrawNumberSprites(maxSelected, maxOffset + 0xbc, 10, 2, 1, 0, 1);
    }
    Sally_CopyMainOam(0, 0x400);
    if (sSallyWork.mainDirty == 0) {
        return;
    }
    sSallyWork.mainDirty = 0;
    if (sSallyParams.mode != 0) {
        Sally_DrawUiMessage(5, 1, 7, 0, 0, 0);
        return;
    }
    Sally_DrawUiMessage(3, 1, 6, 0, 0, 0);
}
