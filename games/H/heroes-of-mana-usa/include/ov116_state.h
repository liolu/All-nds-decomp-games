/* Shared state of ov116_state: structures used by several source files. */
#ifndef OV116_STATE_H
#define OV116_STATE_H

#include "m2c.h"

/* ranks, reward and tilemap buffers */
typedef struct ResultBuffers {
    union {
        u8 ranks[8];
        struct {
            u8 pad_0_1[0x7];
            u8 overallRank;
        };
    };
    u8 category7Rank;
    u8 pad_9[0x1];
    u16 totalPoints;
    u8 pad_C[0x8];
    u8 rewardItemId;
    u8 pad_15[0x7];
    u32 : 22;
    u32 missionId : 8;
    u32 : 2;
    u8 pad_20[0x590];
    void *screenBuffer0;
    void *screenBuffer1;
    void *screenBuffer2;
    u8 pad_5BC[0x406];
    u8 unk_9C2;
    u8 unk_9C3;
    u8 unk_9C4;
    u8 unk_9C5;
    u8 pad_9C6[0x2];
    u32 unk_9C8_0 : 8;
    u32 unk_9C8_8 : 8;
    u32 unk_9C8_16 : 1;
    u32 unk_9C8_17 : 1;
    u32 unk_9C8_18 : 1;
    u32 unk_9C8_19 : 1;
    u32 unk_9C8_20 : 1;
    u32 : 11;
} ResultBuffers;

/* statistics of the finished mission */
typedef struct ResultMissionRecord {
    u32 : 2;
    u32 unk_0_2 : 10;
    u32 unk_0_12 : 10;
    u32 : 10;
    u32 clearTime;
    u8 pad_8[0x4];
    u32 unk_C_0 : 14;
    u32 unk_C_14 : 14;
    u32 : 4;
    union {
        u32 bits_10;
        struct {
            u32 unk_10_0 : 14;
            u32 unk_10_14 : 8;
            u32 : 10;
        };
    };
} ResultMissionRecord;

/* OAM buffer entry */
typedef struct ResultOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} ResultOamEntry;

/* OAM entry of the reward icons */
typedef struct ResultIconOam {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} ResultIconOam;

/* result screen work data */
typedef struct ResultWork {
    s32 bgTileMain;
    u8 pad_4[0x4];
    s32 objTileMain;
    s32 objTileSub;
    ResultOamEntry oam[0x80];
    ResultIconOam unk_410[0x18];
    ResultIconOam icons[6];
    u8 pad_500[0x90];
    union {
        void *screenBuffers[3];
        struct {
            void *screenBuffers_ptr;
            void *screenBuffer1;
            s32 screenBuffer2;
        };
    };
    u32 oamCount : 8;
    u32 : 24;
    u8 pal[0x340];
    u8 pad_8E0[0xC0];
    u16 unk_9A0;
    u8 rewardAnimStep;
    u8 rewardAnimDelay;
    u8 rowCount;
    u8 firstRow;
    u8 pad_9A6[0x2];
    union {
        u32 bits_9A8;
        struct {
            u32 page : 8;
            u32 pressedButton : 8;
            u32 screensSwapped : 1;
            u32 tableDirty : 1;
            u32 : 1;
            u32 okPressed : 1;
            u32 hasScrollbar : 1;
            u32 dragging : 1;
            u32 : 10;
        };
    };
} ResultWork;

/* scroll and button state */
typedef struct ResultUiState {
    u8 pad_0[0xA0];
    u16 unk_A0;
    u8 pad_A2[0x4];
    union {
        s16 scrollOffsetY;
        u16 scrollOffsetY_u16;
    };
    u8 pad_A8[0x8];
    union {
        s16 scrollbarDragY;
        u16 scrollbarDragY_u16;
    };
    u16 activeButton : 8;
    u16 pressedButton : 8;
} ResultUiState;

/* shared globals */
extern ResultUiState sResultUiState;

#endif
