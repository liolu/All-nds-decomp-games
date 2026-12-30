/* Shared state of ov120_state: structures used by several source files. */
#ifndef OV120_STATE_H
#define OV120_STATE_H

#include "m2c.h"

/* sprite position and frame */
typedef struct FreeBattleSpritePos {
    s16 x;
    s16 y;
    u16 frame;
} FreeBattleSpritePos;

/* free map parameters */
typedef struct FreeBattleMapParam {
    u32 nameMessage : 8;
    u32 descMessage : 8;
    u32 starCount : 4;
    u32 previewId : 8;
    u32 : 4;
    u8 pad_4[0x4];
} FreeBattleMapParam;

/* free battle menu state */
typedef struct FreeBattleState {
    struct FreeBattleRankResult *result;
    u8 *records;
    struct FreeBattleRankReward *rankEntry;
    u8 *listRanks;
    u8 pad_10[0x8];
    u32 scrollFlags;
    u8 pad_1C[0x8];
    u16 : 1;
    u16 unk_24_1 : 8;
    u16 : 7;
    s16 selectedRecord;
    s16 unk_28;
    u8 pad_2A[0x2];
    union {
        s32 flags;
        struct {
            u32 pressedButton : 16;
            u32 unk_2C_16 : 8;
            u32 unk_2C_24 : 1;
            u32 unk_2C_25 : 1;
            u32 previewLoaded : 1;
            u32 unk_2C_27 : 1;
            u32 : 4;
        };
    };
    u8 pad_30[0x94];
    s32 previewCells;
    s32 previewParts;
    s32 previewAnims;
    s32 previewFrames;
    s16 detailRecord;
    u16 unk_D6_0 : 1;
    u16 detailButton : 8;
    u16 : 7;
    u8 pad_D8[0xE14];
    u32 unk_EEC_0 : 16;
    u32 : 16;
    u32 : 8;
    u32 unk_EF0_8 : 8;
    u32 unk_EF0_16 : 1;
    u32 unk_EF0_17 : 1;
    u32 unk_EF0_18 : 1;
    u32 : 2;
    u32 unk_EF0_21 : 1;
    u32 unk_EF0_22 : 1;
    u32 unk_EF0_23 : 1;
    u32 unk_EF0_24 : 1;
    u32 : 7;
} FreeBattleState;

/* computed ranks */
typedef struct FreeBattleRankResult {
    u8 categoryRanks[7];
    u8 overallRank;
    u8 bonusRank;
    u8 pad_9[0x1];
    s16 sum;
} FreeBattleRankResult;

/* rank entry */
typedef struct FreeBattleRankReward {
    u8 pad_0[0x8];
    s8 rankReward;
} FreeBattleRankReward;

/* saved free battle record */
typedef struct FreeBattleRecord {
    u32 used : 1;
    u32 : 31;
    u8 pad_4[0xC];
    u32 : 22;
    u32 mapId : 8;
    u32 : 1;
    u32 unk_10_31 : 1;
} FreeBattleRecord;

/* battle result record */
typedef struct FreeBattleRecordResult {
    union {
        u32 bits_0;
        struct {
            u32 : 2;
            u32 unk_0_2 : 10;
            u32 unk_0_12 : 10;
            u32 unk_0_22 : 10;
        };
    };
    u32 clearTime;
    u8 slotIds[4];
    union {
        u32 bits_C;
        struct {
            u32 unk_C_0 : 14;
            u32 unk_C_14 : 14;
            u32 : 3;
            u32 unk_C_31 : 1;
        };
    };
    u32 unk_10_0 : 14;
    u32 unk_10_14 : 8;
    u32 mapId : 8;
    u32 unk_10_30 : 1;
    u32 unk_10_31 : 1;
} FreeBattleRecordResult;

/* record list scrollbar */
typedef struct FreeBattleRecordScrollbar {
    u8 totalRows;
    u8 topRow;
    s16 scrollOffset;
    u8 pad_4[0x2];
    s16 trackLength;
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 : 1;
    u32 scrollMode : 8;
    u32 : 14;
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
    u16 unk_14_0 : 1;
    u16 sel : 8;
    u16 : 7;
    s16 selectedRecord;
} FreeBattleRecordScrollbar;

/* map selection */
typedef struct FreeBattleMapSelect {
    s16 selectedRecord;
    u8 pad_2[0x2];
    union {
        s32 flags;
        struct {
            u32 pressedButton : 16;
            u32 unk_4_16 : 8;
            u32 unk_4_24 : 1;
            u32 unk_4_25 : 1;
            u32 previewLoaded : 1;
            u32 unk_4_27 : 1;
            u32 : 4;
        };
    };
    s32 count;
    s32 titleTextTile;
    s32 nameTextTile;
    s32 descTextTile;
    s32 unk_18;
    u8 pad_1C[0x80];
    void *previewCells;
    void *previewParts;
    void *previewAnims;
    void *previewFrames;
} FreeBattleMapSelect;

/* record detail state */
typedef struct FreeBattleDetail {
    s16 selectedRecord;
    union {
        u16 buttonFlags;
        struct {
            u16 unk_2_0 : 1;
            u16 sel : 8;
            u16 : 7;
        };
    };
    u8 pad_4[0x402];
    union {
        u8 animStep;
        s8 animStep_s8;
    };
    union {
        u8 iconFrame;
        s8 iconFrame_s8;
    };
} FreeBattleDetail;

/* detail screen counter */
typedef struct FreeBattleDetailAnim {
    u8 pad_0[0x4];
    union {
        u16 cntSigned;
        s16 cntSigned_s16;
    };
} FreeBattleDetailAnim;

/* row text sprite */
typedef struct FreeBattleNameSpriteMain {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} FreeBattleNameSpriteMain;

/* row text sprite */
typedef struct FreeBattleNameSpriteSub {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} FreeBattleNameSpriteSub;

/* free battle main work */
typedef struct FreeBattleWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    u8 *objTileSub;
    u8 pad_10[0x400];
    FreeBattleNameSpriteMain nameSpritesMain[0x60];
    FreeBattleNameSpriteSub nameSpritesSub[0x60];
    union {
        u32 modeWord;
        struct {
            u32 mode : 16;
            u32 prev : 16;
        };
    };
    union {
        u32 inputFlags;
        struct {
            u32 : 8;
            u32 pressedButton : 8;
            u32 popupOpen : 1;
            u32 : 1;
            u32 unk_A14_18 : 1;
            u32 confirmChoice : 2;
            u32 : 1;
            u32 unk_A14_22 : 1;
            u32 : 9;
        };
    };
    union {
        s32 screenMaps_arr[0xb];
        struct {
            void *screenMaps;
            void *screenMap1;
            void *screenMap2;
            void *screenMap3;
            void *screenMap4;
            void *screenMap5;
            void *screenMap6;
            void *screenMap7;
            void *screenMap8;
            void *screenMap9;
            void *screenMap10;
        };
    };
} FreeBattleWork;

/* text sprite */
typedef struct FreeBattleTextSprite {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} FreeBattleTextSprite;

/* help popup state */
typedef struct FreeBattleHelpPopup {
    u8 pad_0[0x4];
    union {
        u32 popupWord;
        struct {
            u32 helpMode : 8;
            u32 : 24;
        };
    };
} FreeBattleHelpPopup;

/* map list scrollbar */
typedef struct FreeBattleMapScrollbar {
    u8 pad_0[0x1];
    u8 topRow;
    s16 scrollOffset;
    u8 pad_4[0x4];
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 : 23;
} FreeBattleMapScrollbar;

/* shared globals */
extern FreeBattleMapSelect sFreeBattleMapSelect;
extern FreeBattleRecordScrollbar sFreeBattleRecordScrollbar;
extern FreeBattleRecordResult *sFreeBattleResult;
extern FreeBattleTextSprite sFreeBattleTextSprites[];

/* shared globals */
extern FreeBattleWork sFreeBattleWork;

#endif
