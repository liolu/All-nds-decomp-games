/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct SallyListView {
    u8 unk_0[0x1ec];
    u16 unk_1EC;
    u8 unk_1EE;
    u8 unk_1EF;
    u8 unk_1F0;
    u8 unk_1F1;
    u8 unk_1F2;
    u8 unk_1F3;
    u8 unk_1F4;
    u8 unk_1F5[3];
    s32 unk_1F8;
    s32 unk_1FC;
    s32 unk_200;
} SallyListView;

extern SallyBase sSallySkillNewMarks;
extern SallyList sSallyList;
extern SallyListView data_ov112_020e8660;
extern SallyUnitSlot sSallyUnitSlots[1];

s32 Sally_FindNationUnitForListSlot(s32 i);
s32 Sally_MapHeroType60To1(s32 v);

static inline u32 IsUnitUsed(s32 unitNo) {
    return gGameData->units[unitNo].used;
}

static inline u32 GetUnitLevel(s32 unitNo) {
    return gGameData->unitParams[gGameData->units[unitNo].unitId].pictureNo;
}

void Sally_InitUnitAndItemLists(void) {
    s32 count;
    s32 i;
    s32 unitNo;
    SallyUnitSlot *slot;
    UnitStatus *status;
    SallyListRow *row;
    SallyListRow *inventoryRow;
    SallySkillRow *skillRow;

    for (i = 0; i < 11; i++) {
        sSallyUnitSlots[i].unitIndex      = 0xffff;
        sSallyUnitSlots[i].deployState    = 0;
        sSallyUnitSlots[i].button1Pressed = 0;
        sSallyUnitSlots[i].button2Pressed = 0;
    }
    slot = sSallyUnitSlots;
    for (count = i = 0; i < 12; i++) {
        if (count >= 11) {
            break;
        }
        unitNo = Sally_FindNationUnitForListSlot(i);
        if (unitNo == 0xffff) {
            continue;
        }
        if (!IsUnitUsed(unitNo)) {
            continue;
        }
        status = &gGameData->units[unitNo];
        if (Sally_MapHeroType60To1(GetUnitLevel(unitNo)) >= ((s32) gGameData->heroIdLimit)) {
            continue;
        }
        slot->unitIndex = unitNo;
        if (sSallySkillNewMarks.reviewMode == 0) {
            switch (status->placeState) {
                case 0:
                    break;
                case 1:
                    slot->deployState = 3;
                    break;
                case 2:
                    slot->deployState = 2;
                    break;
            }
        }
        slot++;
        count++;
    }
    sSallySkillNewMarks.unitSlotCount       = count;
    sSallySkillNewMarks.selectedUnit        = 0xffff;
    sSallySkillNewMarks.screensSwapped      = 0;
    sSallySkillNewMarks.mainDirty           = 1;
    sSallySkillNewMarks.subDirty            = 1;
    sSallySkillNewMarks.viewMode            = 1;
    sSallySkillNewMarks.scrollArrow         = 0;
    sSallySkillNewMarks.okPressed           = 0;
    sSallySkillNewMarks.unk_490_30          = 0;
    sSallySkillNewMarks.selectedStatusEntry = 11;
    sSallySkillNewMarks.pressedStatusButton = 11;
    sSallySkillNewMarks.messageTimer        = 0;
    sSallySkillNewMarks.warningShown        = 0;
    sSallySkillNewMarks.portraitShown       = 0;
    data_ov112_020e8660.unk_1F3             = 0x78;
    data_ov112_020e8660.unk_1F4             = 0x78;
    data_ov112_020e8660.unk_1F8             = 0x78;
    data_ov112_020e8660.unk_200             = 0x78;
    data_ov112_020e8660.unk_1FC             = 0x78;
    row                                     = sSallyList.rows;
    inventoryRow                            = sSallyList.inventory;
    skillRow                                = sSallyList.skillRows;
    for (i = 0; i < 0x102; i++) {
        row->isNew = 0;
        row->id    = 0;
        row->count = 0;
        row++;
        inventoryRow->isNew = 0;
        inventoryRow->id    = 0;
        inventoryRow->count = 0;
        inventoryRow++;
        skillRow->isNew      = 0;
        skillRow->id         = 0;
        skillRow->skillIndex = 0;
        skillRow++;
    }
    data_ov112_020e8660.unk_1EE = 0;
    data_ov112_020e8660.unk_1EF = 0;
    data_ov112_020e8660.unk_1EC = 0;
    data_ov112_020e8660.unk_1F1 = 0;
    for (i = 0; i < 6; i++) {
        sSallyList.unk_D38[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        sSallyList.unk_D38[i]     = 0;
        sSallyList.unk_D38[3 + i] = 0;
    }
    for (i = 0; i < 256; i++) {
        sSallyList.inventory[i].id    = gGameData->nations[sSallySkillNewMarks.nationIndex].items[i].itemId;
        sSallyList.inventory[i].count = gGameData->nations[sSallySkillNewMarks.nationIndex].items[i].quantity;
        if (i >= gGameData->nations[sSallySkillNewMarks.nationIndex].itemCount) {
            sSallyList.inventory[i].isNew = 1;
        }
    }
    for (; i < 0x102; i++) {
        sSallyList.inventory[i].id    = 0;
        sSallyList.inventory[i].count = 0;
    }
    for (i = 0; i < ((s32) gGameData->heroIdLimit) + 1; i++) {
        sSallySkillNewMarks.skillNewMarks[i].unk_104 = (u8) gGameData->nations[sSallySkillNewMarks.nationIndex].unk_0_0;
        for (count = 0; count < 0x102; count++) {
            if (count >= gGameData->nations[sSallySkillNewMarks.nationIndex].unk_0_0) {
                sSallySkillNewMarks.skillNewMarks[i].isNew[count] = 1;
            } else {
                sSallySkillNewMarks.skillNewMarks[i].isNew[count] = 0;
            }
        }
    }
    sSallySkillNewMarks.skillsEnabled = 0;
    for (i = 0; i < 8; i++) {
        if (gGameData->nations[sSallySkillNewMarks.nationIndex].facilityTypes[i] != 8) {
            sSallySkillNewMarks.skillsEnabled = 1;
        }
    }
    if (sSallySkillNewMarks.reviewMode) {
        *(volatile u32 *) REG_BG0OFS_ADDR = 0x1fe0004;
    } else {
        *(volatile u32 *) REG_BG0OFS_ADDR = 0x1fe0000;
    }
}
