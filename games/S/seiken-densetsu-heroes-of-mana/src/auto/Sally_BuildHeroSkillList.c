/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct SallyFlags {
    u32 : 3;
    u32 mode : 8;
    u32 : 8;
    u32 sortMode : 4;
    u32 : 9;
} SallyFlags;

typedef struct SkillListRow {
    u32 isNew : 1;
    u32 unk_0_1 : 7;
    u32 skillIndex : 8;
    u32 skillTypeId : 16;
} SkillListRow;

extern s32 Sally_IsSelectedUnitValid(void);
extern void *G2_GetBG1ScrPtr(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern s32 Sally_MapHeroType60To1(s32);
extern void Sally_HideSkillRowSprites(s32);
extern void Sally_RebuildItemList(s32);

extern struct {
    u8 pad_0[0x448];
    void *listScreen;
    u8 pad_44C[0x3c];
    SallyFlags flags;
} sSallyWork;
extern u8 sSallySelection[];
extern volatile u16 sSallyParams;
extern SallySkillMarks *sSallySkillNewMarks;
extern SkillListRow sSallySkillRows[];
extern SallyList sSallyList;

void Sally_BuildHeroSkillList(void) {
    u8 *params;
    s32 unitId;
    s32 j;
    s32 k;
    s32 i;
    s32 pictureNo;
    SkillListRow *row;
    s32 heroNo;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    MIi_CpuCopy16(sSallyWork.listScreen, G2_GetBG1ScrPtr(), 0x800);
    *(volatile u32 *) 0x04000010 = 0x1FE;
    sSallyWork.flags.mode        = 0x10;
    unitId                       = gGameData->units[*(u16 *) (sSallySelection + 0x80)].unitId;
    params                       = (u8 *) ((u8 *) gGameData->unitParams) + 8;
    j                            = 0;
    pictureNo                    = ((UnitParamEntry *) params)[unitId].pictureNo;
    if (gGameData->heroIdLimit > pictureNo || pictureNo == 0x3c) {
        row = sSallySkillRows;
        j   = 0;
        do {
            s32 facilityType = gGameData->nations[sSallyParams].facilityTypes[j];
            if (facilityType != 8) {
                row->skillTypeId = facilityType + 1;
                heroNo           = Sally_MapHeroType60To1(((UnitParamEntry *) params)[unitId].pictureNo);

                row->skillIndex = *(u8 *) ((s32) gGameData->spiritSkills + heroNo * 8 +
                                           gGameData->nations[sSallyParams].facilityTypes[j] + 8);
                row->isNew =
                    sSallySkillNewMarks[Sally_MapHeroType60To1(((UnitParamEntry *) params)[unitId].pictureNo)].isNew[j];
                row->unk_0_1 = 1;
                row++;
            }
            j++;
        } while (j < 8);
    }
    if (j < 0x102) {
        row = sSallySkillRows + j;
        do {
            row->isNew       = 0;
            row->skillTypeId = 0;
            row->skillIndex  = 0;
            row->unk_0_1     = 0;
            j++;
            row++;
        } while (j < 0x102);
    }
    for (j = 0; j < 3; j++) {
        sSallyList.unk_D38[j] = 0;
        sSallyList.unk_D3B[j] = 0;
    }
    i = 0;
    do {
        Sally_HideSkillRowSprites(i);
        i++;
    } while (i < 3);
    sSallyWork.flags.sortMode = 6;
    Sally_RebuildItemList(0);
}