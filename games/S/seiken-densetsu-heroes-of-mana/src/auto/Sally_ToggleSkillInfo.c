#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct SkillRow {
    u32 isNew : 1;
    u32 unk_0_1 : 7;
    u32 skillIndex : 8;
    u32 id : 16;
} SkillRow;
typedef struct SkillList {
    SkillRow rows[0x351];
    u32 openSkillId;
    u32 unk_D48;
    s32 openSkillTypeId;
} SkillList;
typedef struct UnitStatusHead {
    u32 unk_0_0 : 2;
    u32 unitId : 9;
    u32 unk_0_11 : 21;
} UnitStatusHead;
typedef struct UnitTypeEntry {
    u32 unk_0 : 1;
    u32 heroType : 9;
    u32 unk_0_10 : 22;
    u8 unk_4[0x1c];
} UnitTypeEntry;
typedef struct SallyFlagsView {
    u8 unk_0[0x488];
    u32 flags;
} SallyFlagsView;

extern u8 *sSallySkillNewMarks;
extern SallyFlagsView sSallyWork;
extern SallySelection sSallySelection;
extern SkillList sSallyList;
extern SkillRow sSallySkillRows[];
s32 Sally_MapHeroType60To1(u32);

void Sally_ToggleSkillInfo(s32 row) {
    s32 i;
    SkillRow *skillRow;
    UnitTypeEntry *types;
    u32 unitId;
    if (sSallyList.openSkillId == sSallyList.rows[row].skillIndex) {
        sSallyList.openSkillId = 0;
    } else {
        sSallyList.openSkillId     = sSallyList.rows[row].skillIndex;
        sSallyList.openSkillTypeId = 0;
    }
    sSallyList.rows[row].isNew = 0;
    i                          = 0;
    skillRow                   = sSallySkillRows;
    types                      = (UnitTypeEntry *) (((u8 *) gGameData->unitParams) + 8);
    unitId = ((UnitStatusHead *) (((u8 *) gGameData->units) + sSallySelection.selectedUnit * 0x34))->unitId;
    do {
        if (skillRow->skillIndex == sSallyList.rows[row].skillIndex) {
            skillRow->isNew                                                                                    = 0;
            *(u8 *) (i + (Sally_MapHeroType60To1(types[unitId].heroType) * 0x108 + (s32) sSallySkillNewMarks)) = 0;
        }
        i++;
        skillRow++;
    } while (i < 0x102);
    sSallyWork.flags |= 6;
}
