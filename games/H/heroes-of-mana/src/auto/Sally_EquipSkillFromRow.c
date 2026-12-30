/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

extern s32 Sally_IsSelectedUnitValid();
extern s32 Sally_MapHeroType60To1(u32);

extern SallySelection sSallySelection;
extern u8 *sSallySkillNewMarks;
typedef struct D588 {
    u8 p[0x488];
    u32 f488;
} D588;
extern D588 sSallyWork;
extern u32 sSallyList[];
extern u32 sSallySkillRows[];

void Sally_EquipSkillFromRow(s32 row) {
    UnitStatus *status;
    u8 *unitTypeTable;
    s32 i;
    u32 *skillRow;
    u32 unused;
    u32 unitType;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    status                  = &gGameData->units[sSallySelection.selectedUnit];
    status->bits_8          = (status->bits_8 & ~0xF) | ((sSallyList[row] >> 0x10) & 0xF);
    status->specialAttackId = GET_BITS(sSallyList[row], 8, 8);
    skillRow                = sSallySkillRows;
    sSallyList[row] &= ~1;
    i = 0;
    sSallyWork.f488 |= 4;
    unitTypeTable = ((u8 *) gGameData->unitParams) + 8;
    unitType      = gGameData->units[sSallySelection.selectedUnit].unitId;
    do {
        if ((*skillRow >> 0x10) == (sSallyList[row] >> 0x10)) {
            *skillRow &= ~1;
            *(u8 *) (i + (Sally_MapHeroType60To1(GET_BITS(*(u32 *) (unitTypeTable + (unitType << 5)), 1, 9)) * 0x108 +
                          (s32) sSallySkillNewMarks)) = 0;
        }
        i += 1;
        skillRow += 1;
    } while (i < 0x102);
}
