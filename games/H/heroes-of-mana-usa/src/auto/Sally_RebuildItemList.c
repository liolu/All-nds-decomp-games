/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

// clang-format off
static inline u32 MATH_CountLeadingZerosInline(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on
static inline int MATH_ILog2(u32 x) {
    return (int) (31 - MATH_CountLeadingZerosInline(x));
}
static inline u32 MATH_QSortStackBufferSize(u32 num) {
    return (MATH_ILog2(num) + 1) * sizeof(int) * 2;
}

typedef s32 (*CmpFn)(void *, void *);

void MATH_QSort(void *head, u32 num, u32 width, CmpFn comp, void *buf);
void *OS_AllocFromHeap(s32, s32, u32);
void OS_FreeToHeap(s32, s32, void *);
s32 Sally_IsSelectedUnitValid(void);
s32 Sally_IsElementUsedByOtherHero(u32);
void Sally_RenderSkillRowNames(s32, s32, s32);
void Sally_RenderItemRowName(s32, s32, s32);
void Sally_RedrawItemRowNames(s32, s32);
void Sally_RedrawMainScreen(void);
void VBlankIntrWaitInGame(void);
void MIi_CpuCopy32(const void *, void *, u32);
void MIi_CpuClear16(u16, void *, u32);
s32 Sally_CompareRowsById(void *, void *);
s32 Sally_CompareItemsByStat1(void *, void *);
s32 Sally_CompareItemsByStat2(void *, void *);
s32 Sally_CompareItemsByStat3(void *, void *);
s32 Sally_CompareItemsByStat4(void *, void *);
s32 Sally_CompareSkillRowsById(void *, void *);
s32 Sally_CompareRowsByOrderTable(void *, void *);

typedef struct {
    u32 isNew : 1;
    u32 unk_0_1 : 7;
    u32 skillIndex : 8;
    u32 id : 16;
} SkillEntry;

typedef struct {
    u32 isNew : 1;
    u32 count : 15;
    u32 id : 16;
} ItemEntry;

typedef union {
    u32 bits;
    SkillEntry skill;
    ItemEntry item;
} ListRow;

typedef struct {
    ListRow rows[0x102];
    ItemEntry inventory[0x102];
    SkillEntry skills[0x102];
    u8 pad[0xd00 - 0xc18];
    u8 pad2[0x38];
    u8 unk_D38[3];
    u8 unk_D3B[3];
    u8 pad3[2];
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
} SallyListView;

typedef struct {
    u32 unk_0 : 3;
    u32 mode : 8;
    u32 unk_B : 8;
    u32 sortMode : 4;
    u32 itemTab : 3;
    u32 unk_1A : 6;
} SallyFlags;

typedef struct {
    u8 unk_0[8];
    s32 objTileMain;
    u8 unk_C[0x488 - 0xc];
    SallyFlags flags;
} SallyView;

extern SallyView sSallyWork;
extern SallyListView sSallyList;
extern void *sSallySortBuffer;

void Sally_RebuildItemList(s32 redrawMode) {
    s32 i;
    s32 count;
    s32 filled;
    s32 category;
    GameData *sys;
    s32 firstTile;
    s32 endTile;
    s32 copySize;

    switch (sSallyWork.flags.itemTab) {
        case 0:
            category              = 1;
            sSallyWork.flags.mode = 2;
            break;
        case 1:
            category              = 2;
            sSallyWork.flags.mode = 4;
            break;
        case 2:
            category              = 3;
            sSallyWork.flags.mode = 8;
            break;
        case 3:
            sSallyWork.flags.mode = 0x10;
            break;
        default:
            return;
    }
    sSallyList.firstRow        = 0;
    sSallyList.unk_D50         = 0;
    sSallyList.scrolling       = 0;
    sSallyList.dragging        = 0;
    sSallyList.scrollbarPos    = 0;
    sSallyList.pressedItemId   = 0;
    sSallyList.openSkillTypeId = 0;
    sSallyList.openSkillId     = 0;
    if (sSallyWork.flags.itemTab == 3) {
        for (i = 0; i < 3; i++) {
            sSallyList.unk_D38[i] = 0;
            sSallyList.unk_D3B[i] = 0;
        }
        count = 0;
        for (i = 0; i < 0x102; i++) {
            if (sSallyList.skills[i].id != 0 && sSallyList.skills[i].unk_0_1 != 0 && sSallyList.skills[i].isNew != 0 &&
                Sally_IsElementUsedByOtherHero(sSallyList.skills[i].id) == 0) {
                sSallyList.rows[count].skill.isNew      = sSallyList.skills[i].isNew;
                sSallyList.rows[count].skill.id         = sSallyList.skills[i].id;
                sSallyList.rows[count].skill.skillIndex = sSallyList.skills[i].skillIndex;
                sSallyList.rows[count].skill.unk_0_1    = sSallyList.skills[i].unk_0_1;
                count++;
            }
        }
        filled = count;
        for (i = 0; i < 0x102; i++) {
            if (sSallyList.skills[i].id != 0 && sSallyList.skills[i].unk_0_1 != 0 && sSallyList.skills[i].isNew == 0 &&
                Sally_IsElementUsedByOtherHero(sSallyList.skills[i].id) == 0) {
                sSallyList.rows[count].skill.isNew      = sSallyList.skills[i].isNew;
                sSallyList.rows[count].skill.id         = sSallyList.skills[i].id;
                sSallyList.rows[count].skill.skillIndex = sSallyList.skills[i].skillIndex;
                sSallyList.rows[count].skill.unk_0_1    = sSallyList.skills[i].unk_0_1;
                count++;
            }
        }
        sSallyList.rowCount = count;
        for (; count < 0x102; count++) {
            sSallyList.rows[count].skill.id         = 0;
            sSallyList.rows[count].skill.skillIndex = 0;
            sSallyList.rows[count].skill.unk_0_1    = 0;
            sSallyList.rows[count].skill.isNew      = 0;
        }
        sSallyList.visibleRows = 2;
    } else {
        count = 0;
        for (i = 0; i < 0x102; i++) {
            if (sSallyList.inventory[i].id != 0 && sSallyList.inventory[i].count != 0 &&
                gGameData->items->entries[sSallyList.inventory[i].id].slot == category && sSallyList.inventory[i].isNew != 0) {
                sSallyList.rows[count].item.isNew = sSallyList.inventory[i].isNew;
                sSallyList.rows[count].item.id    = sSallyList.inventory[i].id;
                sSallyList.rows[count].item.count = sSallyList.inventory[i].count;
                count++;
            }
        }
        filled = count;
        for (i = 0; i < 0x102; i++) {
            if (sSallyList.inventory[i].id != 0 && sSallyList.inventory[i].count != 0 &&
                gGameData->items->entries[sSallyList.inventory[i].id].slot == category && sSallyList.inventory[i].isNew == 0) {
                sSallyList.rows[count].item.isNew = sSallyList.inventory[i].isNew;
                sSallyList.rows[count].item.id    = sSallyList.inventory[i].id;
                sSallyList.rows[count].item.count = sSallyList.inventory[i].count;
                count++;
            }
        }
        sSallyList.rowCount = count;
        for (; count < 0x102; count++) {
            sSallyList.rows[count].item.id    = 0;
            sSallyList.rows[count].item.count = 0;
            sSallyList.rows[count].item.isNew = 0;
        }
        sSallyList.visibleRows = 5;
    }
    sSallySortBuffer = OS_AllocFromHeap(0, -1, MATH_QSortStackBufferSize(0x102));
    switch (sSallyWork.flags.sortMode) {
        case 0:
            if (filled > 1) {
                MATH_QSort(&sSallyList, filled, 4, Sally_CompareRowsById, sSallySortBuffer);
            }
            break;
        case 1:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareRowsById, sSallySortBuffer);
            break;
        case 2:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareItemsByStat1, sSallySortBuffer);
            break;
        case 3:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareItemsByStat2, sSallySortBuffer);
            break;
        case 4:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareItemsByStat3, sSallySortBuffer);
            break;
        case 5:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareItemsByStat4, sSallySortBuffer);
            break;
        case 6:
            if (filled > 1) {
                MATH_QSort(&sSallyList, filled, 4, Sally_CompareSkillRowsById, sSallySortBuffer);
            }
            break;
        case 7:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareSkillRowsById, sSallySortBuffer);
        case 8:
            MATH_QSort(&sSallyList, 0x102, 4, Sally_CompareRowsByOrderTable, sSallySortBuffer);
            break;
    }
    OS_FreeToHeap(0, -1, sSallySortBuffer);
    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    i = 0x101;
    if (sSallyWork.flags.itemTab == 3) {
        for (; i > 0; i--) {
            sSallyList.rows[i].bits = sSallyList.rows[i - 1].bits;
        }
        sSallyList.rows[i].skill.id         = 0xffff;
        sSallyList.rows[i].skill.skillIndex = 1;
        sSallyList.rowCount++;
        for (filled = 0; filled < 3; filled++) {
            Sally_RenderSkillRowNames(filled, 1, 8);
        }
        VBlankIntrWaitInGame();
        firstTile              = 0x420;
        endTile                = 0x480;
        copySize               = (endTile - firstTile) * 32;
        sSallyWork.objTileMain = endTile;
        MIi_CpuCopy32((u8 *) 0x6800000 + (firstTile * 32 + 0x8000), (u8 *) HW_OBJ_VRAM + firstTile * 32, copySize);
        firstTile              = 0x480;
        endTile                = 0x4e0;
        copySize               = (endTile - firstTile) * 32;
        sSallyWork.objTileMain = endTile;
        MIi_CpuCopy32((u8 *) 0x6800000 + (firstTile * 32 + 0x8000), (u8 *) HW_OBJ_VRAM + firstTile * 32, copySize);
        Sally_RedrawMainScreen();
    } else {
        for (; i > 0; i--) {
            sSallyList.rows[i].bits = sSallyList.rows[i - 1].bits;
        }
        sSallyList.rows[i].item.id    = 0xffff;
        sSallyList.rows[i].item.count = 0x63;
        sSallyList.rowCount++;
        if (redrawMode == 3) {
            VBlankIntrWaitInGame();
            firstTile = 0x420;
            MIi_CpuClear16(0, (void *) (0x6800000 + 0x8000 + firstTile * 32), 0x1800);
            for (filled = 0; filled < 5; filled++) {
                Sally_RenderItemRowName(filled, 3, 8);
            }
            firstTile              = 0x420;
            endTile                = 0x4e0;
            sSallyWork.objTileMain = endTile;
            MIi_CpuCopy32((u8 *) 0x6800000 + (firstTile * 32 + 0x8000), (u8 *) HW_OBJ_VRAM + firstTile * 32,
                          (0x4e0 - 0x420) * 32);
            Sally_RedrawMainScreen();
        } else {
            Sally_RedrawItemRowNames(0, redrawMode);
        }
    }
}
