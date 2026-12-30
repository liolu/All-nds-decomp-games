#include "m2c.h"

s32 Option_DrawMessage(s32, s32, s32, s32, s32, s32);
s32 Option_DrawScenarioNameBg(s32, s32, u32, s32, s32, s32);
extern s32 sOptionWork;
extern M2C_UNK sOptionSaveSlotBlocks;
extern M2C_UNK sOptionSaveHeaders;

void Option_DrawSaveSlotTexts(s32 rowOffset) {
    s32 i;
    s32 tileNo;
    u8 *slotHeader;
    s32 slotRow;
    s32 labelRow;

    i          = 0;
    slotHeader = (u8 *) (&sOptionSaveHeaders);
    slotRow    = 0;
    tileNo     = 1;
    labelRow   = 8;
    do {
        sOptionWork = tileNo;
        if (*(&sOptionSaveSlotBlocks + i) != -1) {
            Option_DrawScenarioNameBg(2, slotRow + 6 + rowOffset, (u32) M2C_FIELD(slotHeader, u32 *, 4) >> 0x18, 0, 0, 0x1C);
            Option_DrawMessage(2, rowOffset + labelRow, 6, 0, 0, 0x1C);
        }
        tileNo += 0x40;
        slotHeader += 0x10;
        slotRow += 6;
        labelRow += 6;
        i += 1;
    } while (i < 3);
}
