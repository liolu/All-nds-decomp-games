/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 attr01;
    u16 attr2;
    u16 pad;
} NameOam;
typedef struct {
    u32 isNew : 1;
    u32 unk_0_1 : 7;
    u32 skillIndex : 8;
    u32 id : 16;
} SkillEntry;
typedef struct {
    u32 screensSwapped : 1;
    u32 mainDirty : 1;
    u32 unk_2 : 30;
} SallyFlags;
typedef struct {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    u8 unk_C[0x488 - 0xc];
    SallyFlags flags;
    u32 unk_48C;
    u32 unk_490;
} SallyView;
extern void Sally_DrawSkillTypeNameSprites(s32, s32, u32, s32, s32, NameOam *);
extern void Sally_DrawSkillNameSprites(s32, s32, u32, s32, s32, NameOam *);
extern void Sally_RedrawMainScreen(void);
extern SallyView sSallyWork;
typedef struct {
    SkillEntry rows[0x102];
    SkillEntry inventory[0x102];
    SkillEntry skills[0x102];
    NameOam skillTypeNameOam[3][6];
    NameOam skillNameOam[3][6];
    u8 unk_D38[3];
    u8 unk_D3B[3];
    s32 scrollbarPos;
    s32 openSkillId;
    s32 pressedItemId;
    s32 openSkillTypeId;
    s16 unk_D50;
    u8 firstRow;
    u8 rowCount;
    u8 dragging;
    u8 scrolling;
    u8 visibleRows;
    u8 unk_D57;
    u8 unk_D58[16];
} SallyListView;
extern SallyListView sSallyList;

void Sally_RenderSkillRowNames(int row, s32 skipRedraw, s32 mode) {
    int listNo;
    u32 wasDirty;
    u32 skillTypeId;
    u32 skillId;
    int typeSlot;
    int skillSlot;

    listNo      = sSallyList.firstRow + row;
    skillTypeId = sSallyList.rows[listNo].id;
    if (skillTypeId == 0xFFFF) {
        return;
    }
    wasDirty                   = sSallyWork.flags.mainDirty;
    sSallyWork.flags.mainDirty = 0;
    typeSlot                   = listNo % 3;
    sSallyWork.objTileMain     = typeSlot * 32 + 0x420;
    if (skillTypeId != sSallyList.unk_D38[typeSlot]) {
        sSallyList.unk_D38[typeSlot] = skillTypeId;
        Sally_DrawSkillTypeNameSprites(0, 0, skillTypeId, 0, mode,
                                       sSallyList.skillTypeNameOam[(sSallyList.firstRow + row) % 3]);
        if (skipRedraw == 0) {
            Sally_RedrawMainScreen();
        }
    }
    listNo                 = sSallyList.firstRow + row;
    skillId                = sSallyList.rows[listNo].skillIndex;
    skillSlot              = listNo % 3;
    sSallyWork.objTileMain = skillSlot * 32 + 0x480;
    if (skillId != sSallyList.unk_D3B[skillSlot]) {
        sSallyList.unk_D3B[skillSlot] = skillId;
        Sally_DrawSkillNameSprites(0, 0, skillId, 0, mode, sSallyList.skillNameOam[(sSallyList.firstRow + row) % 3]);
        if (skipRedraw == 0) {
            Sally_RedrawMainScreen();
        }
    }
    sSallyWork.flags.mainDirty = wasDirty;
}
