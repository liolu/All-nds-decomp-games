#include "m2c.h"
typedef struct {
    s32 attr01;
    s16 attr2;
    s16 pad_6;
} RowNameOam;
typedef struct {
    u8 pad_0[0xC18];
    RowNameOam typeName[3][6];
    RowNameOam skillName[3][6];
} SkillListOam;
extern SkillListOam sSallyList;
void Sally_HideSkillRowSprites(s32 row) {
    s32 i;
    for (i = 0; i < 6; i++) {
        sSallyList.typeName[row][i].attr01  = 0x200;
        sSallyList.typeName[row][i].attr2   = 0;
        sSallyList.skillName[row][i].attr01 = 0x200;
        sSallyList.skillName[row][i].attr2  = 0;
    }
}
