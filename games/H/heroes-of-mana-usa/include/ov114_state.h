/* Shared state of ov114_state: structures used by several source files. */
#ifndef OV114_STATE_H
#define OV114_STATE_H

#include "m2c.h"

/* random generator state */
typedef struct SaveSelectRandom {
    s32 seed;
    s32 multiplier;
    s32 increment;
} SaveSelectRandom;

/* header of one save slot */
typedef struct SaveSlotHeader {
    u32 magic;
    u32 version : 8;
    u32 : 16;
    u32 scenarioId : 8;
    u32 hours : 8;
    u32 minutes : 8;
    u32 seconds : 8;
    u32 unk_8_24 : 1;
    u32 slotIndex : 2;
    u32 completed : 1;
    u32 : 4;
    u32 : 16;
    u32 headerChecksum : 8;
    u32 : 8;
} SaveSlotHeader;

/* OAM buffer entry */
typedef struct SaveSelectOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} SaveSelectOamEntry;

/* save selection work data */
typedef struct SaveSelectWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    s32 objTileSub;
    SaveSelectOamEntry oam[0x80];
    u8 pad_410[0x100];
    s32 labelCenterX;
    union {
        u32 bits_514;
        struct {
            u32 oamCount : 8;
            u32 screensSwapped : 1;
            u32 mainDirty : 1;
            u32 subDirty : 1;
            u32 backPressed : 1;
            u32 dragging : 1;
            u32 mode : 8;
            u32 callerContext : 1;
            u32 slotLoaded : 1;
            u32 : 9;
        };
    };
    union {
        u32 bits_518;
        struct {
            u32 pressedSlotButton : 8;
            u32 pressedRow2Button : 8;
            u32 pressedRow3Button : 8;
            u32 detailSlot : 8;
        };
    };
    u8 summaryLineCount;
    u8 summaryTopLine;
    u8 pad_51E[0x6];
    u32 pressedChoiceButton : 8;
    u32 : 24;
    union {
        void *screenBuffers[4];
        struct {
            void *screenBuffers_ptr;
            u8 pad_52C_1[0x4];
            void *screenBuffer2;
        };
    };
} SaveSelectWork;

/* scenario summary scroll state */
typedef struct SaveSelectScroll {
    u8 pad_0[0x1E];
    union {
        s16 scrollY;
        u16 scrollY_u16;
    };
    union {
        s16 scrollbarDragY;
        u16 scrollbarDragY_u16;
    };
    s16 selectedSlot : 8;
    s16 : 8;
} SaveSelectScroll;

/* save memory info */
typedef struct SaveSelectBackup {
    s32 backupSize;
    s32 lockId;
} SaveSelectBackup;

/* shared globals */
extern SaveSelectWork sSaveSelectWork;
extern SaveSlotHeader sSaveSelectSlotHeaders[];

#endif
