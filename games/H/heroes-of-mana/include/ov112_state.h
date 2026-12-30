/* Shared state of ov112_state: structures used by several source files. */
#ifndef OV112_STATE_H
#define OV112_STATE_H

#include "m2c.h"

/* sortie work seen from the skill mark pointer */
typedef struct SallyBase {
    struct SallySkillMarks *skillNewMarks;
    u16 nationIndex;
    u8 reviewMode;
    u8 skillsEnabled;
    u8 pad_8[0x480];
    u16 selectedUnit;
    u8 unitSlotCount;
    u8 selectedStatusEntry;
    u8 pressedStatusButton;
    u8 pad_48D[0x3];
    u32 screensSwapped : 1;
    u32 mainDirty : 1;
    u32 subDirty : 1;
    u32 viewMode : 8;
    u32 : 15;
    u32 scrollArrow : 2;
    u32 : 1;
    u32 okPressed : 1;
    u32 unk_490_30 : 1;
    u32 : 1;
    u32 messageTimer : 15;
    u32 warningShown : 1;
    u32 portraitShown : 1;
    u32 : 15;
} SallyBase;

/* new skill marks of one hero */
typedef struct SallySkillMarks {
    u8 isNew[0x102];
    u8 pad_102[0x2];
    u32 unk_104;
} SallySkillMarks;

/* screen parameters */
typedef struct SallyParams {
    u16 nationIndex;
    u8 mode;
    u8 skillsEnabled;
} SallyParams;

/* OAM buffer entry */
typedef struct SallyOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} SallyOamEntry;

/* sortie screen work data */
typedef struct SallyWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    SallyOamEntry oam[0x80];
    u8 pad_410[0x30];
    union {
        void *screenBuffers[0x10];
        struct {
            void *screenBuffers_ptr;
            void *screenBuffer1;
            void *screenBuffer2;
            void *screenBuffer3;
            void *unk_450[0xc];
        };
    };
    u8 pad_480[0x2];
    u8 unitSlotCount;
    union {
        u8 selectedStatusEntry;
        s8 selectedStatusEntry_s8;
    };
    union {
        u8 pressedStatusButton;
        s8 pressedStatusButton_s8;
    };
    u8 pad_485[0x3];
    union {
        s32 bits_488;
        struct {
            u32 screensSwapped : 1;
            u32 mainDirty : 1;
            u32 subDirty : 1;
            u32 mode : 8;
            u32 oamCount : 8;
            u32 sortMode : 4;
            u32 itemTab : 3;
            u32 scrollArrow : 2;
            u32 backPressed : 1;
            u32 okPressed : 1;
            u32 : 2;
        };
    };
    u32 messageTimer : 15;
    u32 warningShown : 1;
    u32 portraitShown : 1;
    u32 linkActive : 1;
    u32 unk_48C_18 : 1;
    u32 : 13;
    s32 unitNameX;
    u32 unk_494[0x102];
    u32 unk_89C[0x102];
} SallyWork;

/* selected unit */
typedef struct SallySelection {
    u8 pad_0[0x80];
    u16 selectedUnit;
} SallySelection;

/* one item or skill row */
typedef struct SallyListRow {
    union {
        u32 bits_0;
        struct {
            u32 isNew : 1;
            u32 count : 15;
            u32 id : 16;
        };
        struct {
            u32 : 1;
            u32 unk_0_1 : 7;
            u32 skillIndex : 8;
            u32 : 16;
        };
    };
} SallyListRow;

/* one row of the full skill list */
typedef struct SallySkillRow {
    u32 isNew : 1;
    u32 : 7;
    u32 skillIndex : 8;
    u32 id : 16;
} SallySkillRow;

/* OAM entry of a skill row name */
typedef struct SallySkillNameOam {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} SallySkillNameOam;

/* item and skill list state */
typedef struct SallyList {
    SallyListRow rows[0x102];
    SallyListRow inventory[0x102];
    union {
        SallySkillRow skillRows[0x102];
        SallyListRow skillRows_arr[0x102];
    };
    SallySkillNameOam skillTypeNameOam[0x12];
    SallySkillNameOam skillNameOam[0x12];
    u8 unk_D38[3];
    u8 unk_D3B[3];
    u8 pad_D3E[0x2];
    s32 scrollbarPos;
    s32 openSkillId;
    s32 pressedItemId;
    s32 openSkillTypeId;
    s16 unk_D50;
    u8 firstRow;
    u8 rowCount;
    u8 dragging;
    union {
        u8 scrolling;
        s8 scrolling_s8;
    };
    u8 visibleRows;
    union {
        u8 pressedItemRow;
        s8 pressedItemRow_s8;
    };
    union {
        u8 pressedSkillRow;
        s8 pressedSkillRow_s8;
    };
    u8 pad_D59[0x3];
    s32 pressedIconRow;
    s32 pressedIconRow2;
    s32 pressedInfoRow;
} SallyList;

/* one inventory item */
typedef struct SallyInventoryEntry {
    u32 isNew : 1;
    u32 count : 15;
    u32 id : 16;
} SallyInventoryEntry;

/* OAM entry of a row name */
typedef struct SallyRowNameOam {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} SallyRowNameOam;

/* list scroll position */
typedef struct SallyScroll {
    u8 pad_0[0x50];
    s16 scroll;
} SallyScroll;

/* first entry and count */
typedef struct SallyAnimRange {
    u16 start;
    u16 count;
} SallyAnimRange;

/* animation frame */
typedef struct SallyAnimFrame {
    u16 cell;
    u16 duration;
} SallyAnimFrame;

/* OAM part of a sprite cell */
typedef struct SallyCellPart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} SallyCellPart;

/* one unit slot with its sprite animation */
typedef struct SallyUnitSlot {
    union {
        SallyAnimRange anims[0x10];
        u8 anims_0[0x40];
    };
    union {
        SallyAnimFrame frames[0x20];
        u8 frames_arr[0x80];
    };
    union {
        SallyAnimRange cells[0x10];
        u8 cells_C0[0x40];
    };
    union {
        SallyCellPart parts[0x20];
        u8 parts_100[0x100];
    };
    u16 unitIndex;
    u16 deployState : 2;
    u16 button1Pressed : 1;
    u16 button2Pressed : 1;
    u16 : 12;
} SallyUnitSlot;

/* random generator and sleep state */
typedef struct SallyRandom {
    u8 pad_0[0x4];
    s32 sleepRequested;
    s32 seed;
    s32 multiplier;
    s32 increment;
} SallyRandom;

/* shared globals */
extern SallyScroll sSallyScroll;

#endif
