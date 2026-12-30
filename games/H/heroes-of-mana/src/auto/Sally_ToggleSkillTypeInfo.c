#include "game_state.h"
#include "m2c.h"

extern u32 sSallyList;
extern u16 sSallySelection;
extern u32 sSallySkillRows;
extern void *sSallySkillNewMarks;
typedef struct {
    u8 pad[0x488];
    u32 flags;
} S588;
extern S588 sSallyWork;
s32 Sally_MapHeroType60To1(s32);

void Sally_ToggleSkillTypeInfo(s32 row) {
    u8 *skillList;
    u32 *rows;
    s32 i;
    u32 *skillRow;
    u8 *saveBase;
    u8 *statusTable;
    u8 *unitTypeTable;
    u32 rowValue;
    u32 bits;
    s32 unitType;
    s32 heroIndex;

    skillList = (u8 *) &sSallyList;
    rows      = (u32 *) &sSallyList;
    rowValue  = rows[row];
    if (*(u32 *) (skillList + 0xD4C) == (rowValue >> 0x10)) {
        *(u32 *) (skillList + 0xD4C) = 0;
    } else {
        *(u32 *) (skillList + 0xD4C) = rowValue >> 0x10;
        *(u32 *) (skillList + 0xD44) = 0;
    }
    rows[row] &= ~1;
    heroIndex     = *(u16 *) ((u8 *) &sSallySelection + 0x80);
    statusTable   = (u8 *) gGameData->units;
    bits          = *(u32 *) (statusTable + heroIndex * 0x34);
    unitType      = (bits << 0x15) >> 0x17;
    unitTypeTable = (u8 *) gGameData->unitParams + 8;
    skillRow      = &sSallySkillRows;
    for (i = 0; i < 0x102; i++) {
        if ((skillRow[0] >> 0x10) == (rows[row] >> 0x10)) {
            skillRow[0] &= ~1;
            bits                                       = *(u32 *) (unitTypeTable + unitType * 0x20);
            bits                                       = (bits << 0x16) >> 0x17;
            heroIndex                                  = Sally_MapHeroType60To1(bits);
            saveBase                                   = (u8 *) sSallySkillNewMarks;
            *(u8 *) (saveBase + heroIndex * 0x108 + i) = 0;
        }
        skillRow++;
    }
    sSallyWork.flags |= 6;
}
