/* Shared state of ov122_state: structures used by several source files. */
#ifndef OV122_STATE_H
#define OV122_STATE_H

#include "m2c.h"

/* message ids of a free map */
typedef struct WifiMapMessage {
    union {
        u32 messageIds;
        struct {
            u32 nameMessage : 8;
            u32 : 24;
        };
    };
    u32 descMessage;
} WifiMapMessage;

/* record lists and preview */
typedef struct WifiListWork {
    s32 recordNames;
    u16 unk_4;
    u8 pad_6[0x2];
    union {
        s32 previewFlags;
        struct {
            u32 unk_8_0 : 16;
            u32 unk_8_16 : 1;
            u32 previewLoaded : 1;
            u32 : 14;
        };
    };
    u32 unk_C;
    s32 listedCount;
    u8 pad_14[0x94];
    s32 previewCells;
    s32 previewParts;
    s32 previewAnims;
    s32 previewFrames;
    u8 pad_B8[0x4F4];
    u8 rewardCount;
    u8 pad_5AD[0x7];
    u32 : 10;
    u32 rewardScrollMode : 8;
    u32 : 14;
    u8 pad_5B8[0x794];
    s8 cnt;
    u8 pad_D4D[0x7];
    u32 : 10;
    u32 rankingScrollMode : 8;
    u32 : 14;
} WifiListWork;

/* OAM entry */
typedef struct WifiPreviewOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WifiPreviewOamEntry;

/* map preview animation */
typedef struct WifiPreview {
    s16 selectedRecord;
    u8 pad_2[0x2];
    union {
        s32 bits_4;
        struct {
            u32 : 17;
            u32 previewLoaded : 1;
            u32 : 14;
        };
    };
    u8 pad_8[0x14];
    s32 count;
    s32 textTile;
    WifiPreviewOamEntry oam[0x10];
    struct WifiPreviewRange *cells;
    struct WifiPreviewPart *parts;
    struct WifiPreviewRange *anims;
    struct WifiPreviewFrame *frames;
} WifiPreview;

/* start and count */
typedef struct WifiPreviewRange {
    u16 start;
    u16 count;
} WifiPreviewRange;

/* sprite part */
typedef struct WifiPreviewPart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} WifiPreviewPart;

/* animation frame */
typedef struct WifiPreviewFrame {
    u16 cell;
    u16 weight;
} WifiPreviewFrame;

/* ranking row */
typedef struct WifiRankingRow {
    u8 pad_0[0x14];
    u16 unk_14;
    u8 language;
    u8 emblem : 7;
    u8 f17hi : 1;
    u8 valid : 1;
    u8 f18hi : 7;
    u8 hours;
    u8 minutes;
    u8 seconds;
    s32 points;
    s32 rank;
} WifiRankingRow;

/* reward entry */
typedef struct WifiReward {
    u32 used : 1;
    u32 unlocked : 1;
    u32 kind : 8;
    u32 : 6;
    u32 rewardId : 16;
    u32 requiredScore;
} WifiReward;

/* reward list */
typedef struct WifiRewardList {
    WifiReward entries[0x80];
    u8 rowKinds[0xc];
    u8 rowIds[0xc];
    u8 pad_418[0x5];
    u8 topRow;
    u8 pad_41E[0x6];
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 : 23;
} WifiRewardList;

/* ranking list entry */
typedef struct WifiRankingListEntry {
    u32 used : 1;
    u32 unk_0_1 : 1;
    u32 : 1;
    u32 idx : 8;
    u32 unk_0_11 : 8;
    u32 unk_0_19 : 8;
    u32 : 5;
    u16 recordIndex : 5;
    u16 : 11;
    u8 pad_6[0x2];
} WifiRankingListEntry;

/* row text sprite */
typedef struct WifiRankingSprite {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} WifiRankingSprite;

/* ranking list */
typedef struct WifiRankingList {
    WifiRankingListEntry entries[1];
    u8 pad_8[0x58];
    u8 ids[6];
    u8 pad_66[0x2];
    WifiRankingSprite nameSpritesA[0x48];
    WifiRankingSprite nameSpritesB[0x54];
    WifiRankingSprite nameSpritesC[0xc];
    u8 pad_5A8[0x1E5];
    u8 topRow;
    u8 pad_78E[0x6];
    u32 : 8;
    u32 isScrolling : 1;
    u32 : 23;
} WifiRankingList;

/* list 4 entry */
typedef struct WifiList4Entry {
    u32 used : 1;
    u32 selected : 1;
    u32 unk_0_2 : 1;
    u32 unk_0_3 : 8;
    u32 id : 8;
    u32 : 13;
    u8 pad_4[0x4];
} WifiList4Entry;

/* record list 4 */
typedef struct WifiList4 {
    WifiList4Entry entries[1];
    u8 pad_8[0x58];
    u8 rowIds[6];
    u8 pad_66[0x727];
    u8 topRow;
    u8 pad_78E[0x6];
    u32 : 8;
    u32 isScrolling : 1;
    u32 : 23;
} WifiList4;

/* alias used by list builders */
typedef struct WifiList4InitBase {
    u8 pad_0[0x4EC];
    u8 cnt;
    u8 pad_4ED[0x7];
    u32 : 10;
    u32 scrollMode : 8;
    u32 : 14;
    u8 pad_4F8[0x7DC];
    u32 playerScore;
    u8 pad_CD8[0x8C];
    u32 unk_D64;
    u32 unk_D68;
} WifiList4InitBase;

/* alias inside list 4 */
typedef struct WifiList4Tail {
    u8 pad_0[0x88];
    s16 selectedEntry;
    u16 selectedTabBits;
    u8 pad_8C[0x2];
    s16 scrollOffset;
} WifiList4Tail;

/* list 3 entry */
typedef struct WifiList3Entry {
    u32 used : 1;
    u32 selected : 1;
    u32 unk_0_2 : 1;
    u32 idx : 8;
    u32 unk_0_11 : 8;
    u32 : 13;
    u8 pad_4[0x4];
} WifiList3Entry;

/* record list 3 */
typedef struct WifiList3 {
    WifiList3Entry entries[1];
    u8 pad_8[0x785];
    u8 topRow;
    u8 pad_78E[0x6];
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 : 23;
} WifiList3;

/* alias inside list 3 */
typedef struct WifiList3Tail {
    u8 pad_0[0x88];
    s16 selectedEntry;
    u16 selectedTabBits;
    u8 pad_8C[0x2];
    s16 scrollOffset;
    u8 pad_90[0x2];
    s16 trackLength;
    u8 pad_94[0x4];
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
} WifiList3Tail;

/* downloaded record */
typedef struct WifiRecordEntry {
    u32 valid : 1;
    u32 mapIndex : 8;
    u32 : 23;
    s32 pointsA;
    s32 rankA;
    u8 hoursA;
    u8 minutesA;
    u8 secondsA;
    u8 pad_F[0x1];
    s32 pointsB;
    s32 rankB;
    u16 valueB;
    u16 idB;
    u16 titleA;
    u16 titlePointsA;
} WifiRecordEntry;

/* record ranking values */
typedef struct WifiRankingEntry {
    s32 pointsA;
    s32 rankA;
    u8 hoursA;
    u8 minutesA;
    u8 secondsA;
    u8 pad_B[0x1];
    s32 pointsB;
    s32 rankB;
    u16 valueB;
    u8 pad_16[0x4];
    u16 titlePointsA;
    u8 pad_1C[0x4];
} WifiRankingEntry;

/* player entry of an offer list */
typedef struct WifiOfferEntry {
    u8 name[0x14];
    u16 unk_14;
    u8 language;
    u8 emblem : 7;
    u8 : 1;
    u8 valid : 1;
    u8 : 7;
    u8 hours;
    u8 minutes;
    u8 seconds;
    s32 points;
    s32 rank;
} WifiOfferEntry;

/* offer of set A */
typedef struct WifiOfferA {
    u32 valid : 1;
    u32 mapIndex : 8;
    u32 listBHeader : 8;
    u32 : 15;
    WifiOfferEntry listA[6];
    WifiOfferEntry listB[6];
} WifiOfferA;

/* offer of set B */
typedef struct WifiOfferB {
    u32 valid : 1;
    u32 mapIndex : 8;
    u32 : 23;
    WifiOfferEntry list[6];
} WifiOfferB;

/* downloaded online data */
typedef struct WifiOnlineData {
    u8 pad_0[0x8];
    union {
        s32 pointsWord;
        struct {
            u32 pointsGained : 16;
            u32 newRank : 16;
        };
    };
    union {
        s32 titleWord;
        struct {
            u32 rewardTitleId : 16;
            u32 unk_C_16 : 16;
        };
    };
    u8 name[0x14];
    u16 unk_24;
    u8 language;
    u8 emblem : 7;
    u8 : 1;
    u8 pad_28[0xC];
    s32 playerScore;
    s32 bestRecordRank;
    union {
        u32 titleAndWins;
        struct {
            u32 playerTitle : 16;
            u32 wins : 16;
        };
    };
    u32 losses : 16;
    u32 disconnects : 16;
    union {
        s32 catalogLines[0x20];
        u32 catalogLines_arr[0x20];
    };
    s32 notice38Value;
    s32 notice86Value;
    u8 unlockedMaps[5];
    u8 pad_D1[0x3];
    union {
        WifiRecordEntry records[5];
        struct {
            u8 pad_D4_1[0x4];
            WifiRankingEntry rankingEntries[1];
        };
    };
    WifiOfferA offersA[5];
    WifiOfferB offersB[5];
} WifiOnlineData;

/* OAM entry */
typedef struct WifiOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WifiOamEntry;

/* wifi screen main work */
typedef struct WifiWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    WifiOamEntry oam[0x80];
    u8 pad_410[0x900];
    union {
        s32 textTiles[0x32];
        struct {
            u8 pad_D10_1[0x4];
            s32 textTile1;
            s32 textTile2;
            u8 pad_D1C_1[0x24];
            s32 textTile12;
            u8 pad_D44_1[0x8C];
            s32 headerTextTile;
            u32 screenMode;
        };
    };
    u32 : 16;
    u32 oamCount : 8;
    u32 pressedButton : 8;
    union {
        s32 inputFlags;
        struct {
            u32 pressedTab : 8;
            u32 pageIndex : 8;
            u32 cnt : 8;
            u32 popupOpen : 1;
            u32 unk_DDC_25 : 1;
            u32 : 3;
            u32 button4Pressed : 1;
            u32 button8Pressed : 1;
            u32 button16Pressed : 1;
        };
    };
    union {
        s32 bits_DE0;
        struct {
            u32 : 4;
            u32 button18Pressed : 1;
            u32 showFooterNumber : 1;
            u32 unk_DE0_6 : 1;
            u32 unk_DE0_7 : 1;
            u32 unk_DE0_8 : 2;
            u32 unk_DE0_10 : 1;
            u32 flag : 1;
            u32 unk_DE0_12 : 1;
            u32 unk_DE0_13 : 1;
            u32 : 18;
        };
    };
    u32 button19Pressed;
    u32 button17Pressed;
    s32 errorCode;
    s32 noticeValue;
    union {
        void *screenMaps[0xe];
        s32 screenMaps_arr[0xe];
        u8 *screenMaps_arr_[0xe];
        struct {
            void *screenMaps_ptr;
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
            void *screenMap11;
            void *screenMap12;
            void *screenMap13;
        };
    };
    u8 pad_E2C[0x4];
    s32 messageBoxType;
    s32 mode;
    s32 noticeMessageId;
    union {
        void *cellsWords_arr[4];
        struct {
            struct WifiSpriteRange *cellsWords;
            struct WifiSpritePart *parts;
            struct WifiSpriteRange *anims;
            struct WifiSpriteFrame *choices;
        };
    };
} WifiWork;

/* start and count */
typedef struct WifiSpriteRange {
    u16 start;
    u16 count;
} WifiSpriteRange;

/* sprite part */
typedef struct WifiSpritePart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} WifiSpritePart;

/* animation frame */
typedef struct WifiSpriteFrame {
    u16 cell;
    u16 weight;
} WifiSpriteFrame;

/* text sprite */
typedef struct WifiTextSprite {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} WifiTextSprite;

/* alias inside main work */
typedef struct WifiWorkTail {
    u8 pad_0[0x8BC];
    u32 : 24;
    u32 unk_8BC_24 : 8;
    u32 unk_8C0_0 : 8;
    u32 unk_8C0_8 : 8;
    u32 unk_8C0_16 : 8;
    u32 unk_8C0_24 : 1;
    u32 unk_8C0_25 : 1;
    u32 unk_8C0_26 : 1;
    u32 unk_8C0_27 : 1;
    u32 unk_8C0_28 : 1;
    u32 unk_8C0_29 : 1;
    u32 unk_8C0_30 : 1;
    u32 unk_8C0_31 : 1;
    union {
        s32 flagsWord;
        struct {
            u32 unk_8C4_0 : 1;
            u32 unk_8C4_1 : 1;
            u32 unk_8C4_2 : 1;
            u32 commonSpritesLoaded : 1;
            u32 unk_8C4_4 : 1;
            u32 : 1;
            u32 unk_8C4_6 : 1;
            u32 unk_8C4_7 : 1;
            u32 : 2;
            u32 unk_8C4_10 : 1;
            u32 : 1;
            u32 unk_8C4_12 : 1;
            u32 unk_8C4_13 : 1;
            u32 : 18;
        };
    };
    u32 unk_8C8;
    u32 unk_8CC;
    u8 pad_8D0[0x50];
    s32 spriteCells;
    s32 spriteParts;
    s32 spriteAnims;
    s32 spriteFrames;
} WifiWorkTail;

/* save slot header */
typedef struct WifiSaveHeader {
    u32 magic;
    u32 version : 8;
    u32 : 24;
    u32 : 24;
    u32 unk_8_24 : 1;
    u32 idx : 2;
    u32 : 5;
    u32 : 16;
    u32 sum : 8;
    u32 : 8;
} WifiSaveHeader;

/* LCG state */
typedef struct WifiRandom {
    u8 pad_0[0x4];
    s32 value;
    s32 multiplier;
    s32 increment;
} WifiRandom;

/* backup lock and callback */
typedef struct WifiBackup {
    s32 unk_0;
    s32 waitCallback;
    s32 lockId;
} WifiBackup;

/* session state */
typedef struct WifiSession {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 flag;
} WifiSession;

/* shared globals */
extern WifiMapMessage gWifiMapMessageTable[];
extern WifiBackup sWifiBackup;
extern WifiList3Tail sWifiList3Tail;
extern WifiPreview sWifiPreview;
extern WifiRandom sWifiRandom;
extern WifiRewardList sWifiRewardList;
extern WifiSession sWifiSession;

#endif
