/* Shared state of ov115_state: structures used by several source files. */
#ifndef OV115_STATE_H
#define OV115_STATE_H

#include "m2c.h"

/* menu settings */
typedef struct OptionConfig {
    u32 level0 : 3;
    u32 level1 : 3;
    u32 level2 : 3;
    u32 unk_0_9 : 1;
    u32 unk_0_10 : 2;
    u32 : 20;
} OptionConfig;

/* alias base of save scrollbar */
typedef struct OptionSaveDetailBase {
    u8 pad_0[0x4];
    union {
        s8 totalRows;
        u8 totalRows_u8;
    };
    s8 topRow;
    s16 scrollOffset;
    u8 pad_8[0x2];
    u16 trackLength;
    union {
        s32 scrollFlags;
        struct {
            u32 pressedButton : 8;
            u32 : 2;
            u32 scrollMode : 8;
            u32 : 14;
        };
    };
    u16 scrollStep;
    u16 rowOffset;
    u16 trackY;
    u16 visibleRows;
} OptionSaveDetailBase;

/* event entry */
typedef struct OptionEventEntry {
    u32 isNew : 1;
    u32 shown : 1;
    u32 sel : 1;
    u32 nameIndex : 9;
    u32 eventNumber : 9;
    u32 : 11;
} OptionEventEntry;

/* replayable events */
typedef struct OptionEventList {
    union {
        OptionEventEntry cells[0x103];
        struct {
            u8 pad_0_1[0x400];
            u8 rowEventIds[0xc];
        };
    };
    u8 pad_40C[0x1];
    u8 topRow;
    u8 pad_40E[0x6];
    union {
        s32 scrollFlags;
        struct {
            u32 pressedButton : 8;
            u32 isScrolling : 1;
            u32 : 23;
        };
    };
} OptionEventList;

/* alias base of event scrollbar */
typedef struct OptionEventScrollBase {
    u8 pad_0[0xE];
    s16 scrollOffset;
    u8 pad_10[0x12];
    union {
        u16 bits_22;
        struct {
            u16 : 1;
            u16 unk_22_1 : 1;
            u16 : 14;
        };
    };
} OptionEventScrollBase;

/* OAM entry */
typedef struct OptionOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} OptionOamEntry;

/* text sprite */
typedef struct OptionTextSprite {
    s32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} OptionTextSprite;

/* option screen main work */
typedef struct OptionWork {
    s32 bgTileMain;
    s32 bgTileSub;
    u32 objTileMain;
    s32 objTileSub;
    union {
        OptionOamEntry oam[0x109];
        struct {
            u8 pad_10_1[0x500];
            OptionTextSprite textSprites[8];
            u8 pad_550_1[0x300];
            s32 slotTextTile;
            s32 headerTextTile;
        };
    };
    union {
        s32 pageWord;
        struct {
            u32 oamCount : 8;
            u32 mode : 8;
            u32 idx : 8;
            u32 pressedSlotButton : 8;
        };
    };
    union {
        s32 inputFlags;
        struct {
            u32 pressedPageButton : 8;
            u32 pressedOptionButton : 8;
            u32 popupOpen : 1;
            u32 flag : 1;
            u32 flag_85C_18 : 1;
            u32 unk_85C_19 : 1;
            u32 button40Pressed : 1;
            u32 unk_85C_21 : 1;
            u32 openType : 2;
            u32 confirmChoice : 2;
            u32 unk_85C_26 : 1;
            u32 : 5;
        };
    };
} OptionWork;

/* save slot header */
typedef struct OptionSaveHeader {
    u32 magic;
    u32 version : 8;
    u32 : 24;
    u32 hours : 8;
    u32 minutes : 8;
    u32 seconds : 8;
    u32 unk_8_24 : 1;
    u32 idx : 2;
    u32 unk_8_27 : 1;
    u32 : 4;
    u32 : 16;
    u32 sum : 8;
    u32 : 8;
} OptionSaveHeader;

/* LCG state */
typedef struct OptionRandom {
    s32 value;
    s32 multiplier;
    s32 increment;
} OptionRandom;

/* backup lock and callback */
typedef struct OptionBackup {
    s32 size;
    s32 waitCallback;
    s32 lock;
} OptionBackup;

/* shared globals */
extern OptionBackup sOptionBackup;
extern OptionEventList sOptionEventList;
extern OptionEventScrollBase sOptionEventScrollBase;
extern OptionRandom sOptionRandom;
extern OptionSaveDetailBase sOptionSaveDetailBase;
extern OptionSaveHeader sOptionSaveHeaders[];

#endif
