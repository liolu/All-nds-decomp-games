/* Shared state of ov117_state: structures used by several source files. */
#ifndef OV117_STATE_H
#define OV117_STATE_H

#include "m2c.h"

/* character or monster profile */
typedef struct MemoProfileEntry {
    u8 number;
    u8 pad_1[0x1];
    u8 kind;
    u8 unk_3;
    s16 offsetX;
    s16 offsetY;
} MemoProfileEntry;

/* data file paths */
typedef struct MemoAssetPaths {
    u8 pad_0[0x4];
    void *missionPicturePath;
    u8 pad_8[0x4];
    s32 monsterShapePath;
} MemoAssetPaths;

/* heap buffers */
typedef struct MemoBuffers {
    u8 *missionRanks;
    u8 *missionRecords;
} MemoBuffers;

/* ranks of one mission */
typedef struct MemoMissionRank {
    union {
        u8 ranks[0xc];
        struct {
            u8 pad_0_1[0x7];
            u8 overallRank;
            u8 pad_8_1[0x2];
            u16 totalPoints;
        };
    };
} MemoMissionRank;

/* record of one played mission */
typedef struct MemoMissionRecord {
    u32 : 2;
    u32 unk_0_2 : 10;
    u32 unk_0_12 : 10;
    u32 unk_0_22 : 10;
    u32 clearTime;
    union {
        u8 rewardItemIds[0xc];
        struct {
            u8 pad_8_1[0x4];
            u32 unk_C_0 : 14;
            u32 unk_C_14 : 14;
            u32 : 4;
            u32 unk_10_0 : 14;
            u32 unk_10_14 : 8;
            u32 : 10;
        };
    };
} MemoMissionRecord;

/* mission description page */
typedef struct MemoDescriptionPage {
    s16 missionIndex;
    union {
        u16 pageState;
        struct {
            u16 loaded : 1;
            u16 : 15;
        };
    };
    s8 lineCount;
    u8 pad_5[0x5];
    s16 barHeight;
    union {
        s32 scrollFlags;
        struct {
            u32 pressedArrow : 8;
            u32 : 24;
        };
    };
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
} MemoDescriptionPage;

/* mission rank and statistics page */
typedef struct MemoRankPage {
    s8 lineCount;
    u8 firstLine;
    s16 scrollOffsetY;
    u8 pad_4[0x2];
    s16 barHeight;
    union {
        s32 scrollFlags;
        struct {
            u32 pressedArrow : 8;
            u32 hasScrollbar : 1;
            u32 : 23;
        };
    };
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
    s16 missionIndex;
    union {
        u16 pageState;
        struct {
            u16 loaded : 1;
            u16 pressedButton : 8;
            u16 : 7;
        };
    };
} MemoRankPage;

/* topic text view */
typedef struct MemoTopicText {
    s8 lineCount;
    u8 pad_1[0x5];
    s16 barHeight;
    union {
        s32 scrollFlags;
        struct {
            u32 pressedArrow : 8;
            u32 : 24;
        };
    };
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
    s32 flags;
} MemoTopicText;

/* OAM entry of the detail names */
typedef struct MemoMonsterNameOam {
    u32 attr01;
    union {
        struct {
            u32 unk_4_0 : 10;
            u32 : 22;
        };
        u16 attr2;
    };
} MemoMonsterNameOam;

/* monster detail view */
typedef struct MemoMonsterView {
    MemoMonsterNameOam nameOam[0x10];
    struct MemoAnimRange *cells;
    struct MemoCellPart *parts;
    struct MemoAnimRange *anims;
    struct MemoAnimRange *frames;
    union {
        s32 flags;
        struct {
            u32 spriteLoaded : 1;
            u32 unk_90_1 : 1;
            u32 pressedButton : 8;
            u32 : 22;
        };
    };
} MemoMonsterView;

/* first entry and count */
typedef struct MemoAnimRange {
    u16 start;
    u16 count;
} MemoAnimRange;

/* OAM part of a sprite cell */
typedef struct MemoCellPart {
    s16 x;
    s16 y;
    u16 tile;
    u16 : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} MemoCellPart;

/* mission list row */
typedef struct MemoMissionRow {
    u16 isNew : 1;
    u16 isValid : 1;
    u16 selected : 1;
    u16 descriptionPressed : 1;
    u16 rankPressed : 1;
    u16 missionId : 8;
    u16 : 3;
} MemoMissionRow;

/* mission list */
typedef struct MemoMissionList {
    MemoMissionRow rows[0x86];
    u8 pad_10C[0x1];
    u8 firstRow;
    u8 pad_10E[0x6];
    union {
        u32 scrollState;
        struct {
            u32 pressedArrow : 8;
            u32 hasScrollbar : 1;
            u32 : 23;
        };
    };
    u8 pad_118[0x8];
    s32 flags;
} MemoMissionList;

/* mission list row */
typedef struct MemoMissionMark {
    u16 isNew : 1;
    u16 isValid : 1;
    u16 selected : 1;
    u16 descriptionPressed : 1;
    u16 rankPressed : 1;
    u16 missionId : 8;
    u16 : 3;
} MemoMissionMark;

/* list scrollbar parameters */
typedef struct MemoListBarParams {
    s16 missionBarY;
    s16 missionVisibleLines;
    u8 pad_4[0xA];
    s16 barHeight;
    u8 pad_10[0x4];
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
} MemoListBarParams;

/* OAM entry of the portrait */
typedef struct MemoPortraitOam {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} MemoPortraitOam;

/* character detail view */
typedef struct MemoCharacterView {
    s8 lineCount;
    u8 pad_1[0x1];
    s16 scrollOffsetY;
    u8 pad_4[0x2];
    s16 barHeight;
    union {
        s32 scrollFlags;
        struct {
            u32 pressedArrow : 8;
            u32 : 24;
        };
    };
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
    struct MemoPortraitRange *cells;
    struct MemoPortraitPart *parts;
    struct MemoPortraitRange *anims;
    struct MemoPortraitFrame *frames;
    MemoPortraitOam oam[0x40];
    union {
        s32 flags;
        struct {
            u32 scrollCounter : 16;
            u32 portraitLoaded : 1;
            u32 : 15;
        };
    };
} MemoCharacterView;

/* first entry and count */
typedef struct MemoPortraitRange {
    u16 start;
    u16 count;
} MemoPortraitRange;

/* OAM part of a portrait cell */
typedef struct MemoPortraitPart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} MemoPortraitPart;

/* animation frame */
typedef struct MemoPortraitFrame {
    u16 cell;
    u16 duration;
} MemoPortraitFrame;

/* current mission page */
typedef struct MemoMissionPage {
    s16 missionIndex;
    union {
        u16 pageState;
        struct {
            u16 loaded : 1;
            u16 pressedButton : 8;
            u16 : 7;
        };
    };
    u8 pad_4[0x402];
    union {
        u8 rewardAnimStep;
        s8 rewardAnimStep_s8;
    };
    union {
        u8 rewardAnimDelay;
        s8 rewardAnimDelay_s8;
    };
} MemoMissionPage;

/* rank page animation */
typedef struct MemoRankAnim {
    u8 pad_0[0x4];
    union {
        u16 animFrame;
        s16 animFrame_s16;
    };
} MemoRankAnim;

/* topic list row */
typedef struct MemoTopicRow {
    union {
        u32 bits_0;
        struct {
            u32 isNew : 1;
            u32 isValid : 1;
            u32 selected : 1;
            u32 id : 9;
            u32 number : 9;
            u32 : 11;
        };
    };
    u8 pad_4[0x4];
} MemoTopicRow;

/* displayed topic list */
typedef struct MemoTopicList {
    MemoTopicRow rows[0xc9];
    u8 pad_648[0x5];
    u8 firstRow;
    u8 pad_64E[0x6];
    union {
        u32 scrollState;
        struct {
            u32 pressedArrow : 8;
            u32 hasScrollbar : 1;
            u32 : 23;
        };
    };
} MemoTopicList;

/* topic list row */
typedef struct MemoTopicRowRaw {
    u32 unk_0;
    u8 pad_4[0x4];
} MemoTopicRowRaw;

/* unsorted topic row */
typedef struct MemoTopicSourceRow {
    u32 isNew : 1;
    u32 isValid : 1;
    u32 selected : 1;
    u32 id : 9;
    u32 number : 9;
    u32 : 11;
    u8 pad_4[0x4];
} MemoTopicSourceRow;

/* topic list scrollbar parameters */
typedef struct MemoTopicBarParams {
    u8 pad_0[0x8A];
    u16 barHeight;
    u8 pad_8C[0x4];
    u16 linesPerStep;
    u16 stepHeight;
    u16 barY;
    u16 visibleLines;
    s16 currentIndex;
    union {
        u16 pageState;
        struct {
            u16 sortMode : 8;
            u16 : 8;
        };
    };
} MemoTopicBarParams;

/* current topic page */
typedef struct MemoTopicPage {
    u8 pad_0[0x4E];
    s16 scrollOffsetY;
    u8 pad_50[0x10];
    s16 currentIndex;
    union {
        u16 pageState;
        struct {
            u16 sortMode : 8;
            u16 listDrawn : 1;
            u16 : 7;
        };
    };
} MemoTopicPage;

/* character list row */
typedef struct MemoCharacterRow {
    u32 isNew : 1;
    u32 isValid : 1;
    u32 selected : 1;
    u32 id : 9;
    u32 number : 9;
    u32 : 11;
    u8 pad_4[0x4];
} MemoCharacterRow;

/* displayed character list */
typedef struct MemoCharacterList {
    union {
        MemoCharacterRow rows[0xc9];
        struct {
            u8 pad_0_1[0x640];
            u8 rowNameCache[0xc];
        };
    };
    u8 pad_64C[0x1];
    u8 firstRow;
    u8 pad_64E[0x6];
    u32 pressedArrow : 8;
    u32 hasScrollbar : 1;
    u32 : 23;
} MemoCharacterList;

/* character list row */
typedef struct MemoCharacterRowRaw {
    union {
        u32 bits_0;
        struct {
            u32 isNew : 1;
            u32 isValid : 1;
            u32 : 1;
            u32 id : 9;
            u32 : 20;
        };
    };
    u8 pad_4[0x4];
} MemoCharacterRowRaw;

/* character list header */
typedef struct MemoCharacterListInfo {
    u8 pad_0[0x4E8];
    u8 lineCount;
    u8 pad_4E9[0x7];
    u32 : 10;
    u32 unk_4F0_10 : 8;
    u32 : 14;
    u8 pad_4F4[0xABC];
    s32 unk_FB0;
} MemoCharacterListInfo;

/* character list scrollbar parameters */
typedef struct MemoCharacterBarParams {
    u8 pad_0[0xEE];
    s16 barHeight;
    u8 pad_F0[0x4];
    s16 linesPerStep;
    s16 stepHeight;
    s16 barY;
    s16 visibleLines;
    s16 currentIndex;
    u16 pageState;
} MemoCharacterBarParams;

/* current character page */
typedef struct MemoCharacterPage {
    u8 pad_0[0x4E];
    s16 scrollOffsetY;
    u8 pad_50[0x10];
    s16 currentIndex;
    union {
        u16 pageState;
        struct {
            u16 sortMode : 8;
            u16 listDrawn : 1;
            u16 : 7;
        };
    };
} MemoCharacterPage;

/* OAM buffer entry */
typedef struct MemoOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} MemoOamEntry;

/* OAM buffer entry */
typedef struct MemoExtraOam {
    s32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} MemoExtraOam;

/* OAM buffer entry */
typedef struct MemoNameOam {
    s32 attr01;
    union {
        s16 attr2;
        u16 attr2_u16;
    };
    u8 pad_6[0x2];
} MemoNameOam;

/* OAM buffer entry */
typedef struct MemoRewardOam {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} MemoRewardOam;

/* encyclopedia work data */
typedef struct MemoWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    void *bgCharBuffer;
    MemoOamEntry oam[0x80];
    union {
        MemoExtraOam unk_414[0x10];
        struct {
            u8 pad_414_1[0x4];
            u32 unk_418_0 : 10;
            u32 : 22;
        };
    };
    MemoNameOam rowNameOam[8];
    u8 pad_4D4[0x2C0];
    MemoRewardOam unk_794[0x60];
    union {
        void *screenBuffers[7];
        struct {
            void *screenBuffers_ptr;
            void *screenBuffer1;
            void *screenBuffer2;
            void *screenBuffer3;
            void *screenBuffer4;
            void *screenBuffer5;
            void *screenBuffer6;
        };
    };
    union {
        s32 flags;
        struct {
            u32 oamCount : 8;
            u32 mode : 16;
            u32 screensSwapped : 1;
            u32 mainDirty : 1;
            u32 subDirty : 1;
            u32 backPressed : 5;
        };
    };
} MemoWork;

/* OAM entry of a row name */
typedef struct MemoRowNameOam {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} MemoRowNameOam;

/* OAM layout entry */
typedef struct MemoStatsOam {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} MemoStatsOam;

/* text page counter */
typedef struct MemoTextAnimCounter {
    u32 scrollCounter : 8;
    u32 : 24;
} MemoTextAnimCounter;

/* monster list row */
typedef struct MemoMonsterRow {
    u32 isNew : 1;
    u32 isValid : 1;
    u32 selected : 1;
    u32 id : 9;
    u32 number : 9;
    u32 : 11;
    u8 pad_4[0x4];
} MemoMonsterRow;

/* monster sprite offset */
typedef struct MemoSpriteOffset {
    s16 x;
    s16 y;
} MemoSpriteOffset;

/* displayed monster list */
typedef struct MemoMonsterList {
    union {
        MemoMonsterRow rows[0x1e1];
        struct {
            u8 pad_0_1[0x784];
            MemoSpriteOffset spriteOffsets[0xef];
            u8 pad_EFC_1[0x4];
            u8 rowNameCache[0xc];
        };
    };
    u8 pad_F0C[0x1];
    u8 firstRow;
    u8 pad_F0E[0x6];
    union {
        u32 scrollState;
        struct {
            u32 pressedArrow : 8;
            u32 hasScrollbar : 1;
            u32 : 23;
        };
    };
} MemoMonsterList;

/* monster list row */
typedef struct MemoMonsterRowRaw {
    union {
        u32 bits_0;
        struct {
            u32 isNew : 1;
            u32 isValid : 1;
            u32 : 1;
            u32 id : 9;
            u32 : 9;
            u32 unk_0_21 : 1;
            u32 : 10;
        };
    };
    u8 pad_4[0x4];
} MemoMonsterRowRaw;

/* monster list scrollbar parameters */
typedef struct MemoMonsterBarParams {
    u8 pad_0[0xC6];
    u16 barHeight;
    u8 pad_C8[0x4];
    u16 linesPerStep;
    s16 stepHeight;
    u16 barY;
    u16 visibleLines;
    s16 currentIndex;
    union {
        u16 pageState;
        struct {
            u16 sortMode : 8;
            u16 : 8;
        };
    };
} MemoMonsterBarParams;

/* current monster page */
typedef struct MemoMonsterPage {
    u8 pad_0[0xE];
    s16 scrollOffsetY;
    u8 pad_10[0x10];
    s16 currentIndex;
    union {
        u16 pageState;
        struct {
            u16 sortMode : 8;
            u16 listDrawn : 1;
            u16 level : 3;
            u16 : 4;
        };
    };
} MemoMonsterPage;

/* saved BG priorities */
typedef struct MemoBgPriorities {
    u8 pad_0[0x4];
    union {
        u32 subPriorities;
        struct {
            u32 subBg0Priority : 8;
            u32 : 24;
        };
    };
} MemoBgPriorities;

/* shared globals */
extern MemoProfileEntry gMemoProfileTable[];
extern MemoRankPage sMemoRankPage;
extern MemoTextAnimCounter sMemoTextAnimCounter;
extern MemoTopicPage sMemoTopicPage;
extern MemoMissionPage sMemoMissionPage;
extern MemoMonsterView sMemoMonsterView;

#endif
