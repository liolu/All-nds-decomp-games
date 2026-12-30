/* Shared state of ov119_state: structures used by several source files. */
#ifndef OV119_STATE_H
#define OV119_STATE_H

#include "m2c.h"

/* data file paths */
typedef struct EventFilePaths {
    u8 pad_0[0x4];
    s32 file;
    s32 commonFile;
    s32 name;
    s32 creditsFile;
} EventFilePaths;

/* event buffers alias */
typedef struct EventBufferState {
    s32 unk_0;
    u32 unk_4_0 : 1;
    u32 : 3;
    u32 unk_4_4 : 1;
    u32 : 27;
    u8 pad_8[0x8];
    u32 unk_10_0 : 1;
    u32 : 31;
    u8 pad_14[0x44];
    u32 unk_58_0 : 1;
    u32 : 31;
    u8 pad_5C[0x20];
    u32 unk_7C_0 : 1;
    u32 : 31;
    u8 pad_80[0xE0];
    u32 unk_160_0 : 1;
    u32 : 1;
    u32 unk_160_2 : 1;
    u32 : 29;
    u8 pad_164[0x68];
    u32 unk_1CC_0 : 1;
    u32 : 1;
    u32 unk_1CC_2 : 1;
    u32 : 29;
    u8 pad_1D0[0x20];
    u32 unk_1F0_0 : 1;
    u32 : 31;
    u8 pad_1F4[0x114];
    u32 unk_308_0 : 1;
    u32 : 31;
    u8 pad_30C[0x11C];
    s32 unk_428;
    s32 unk_42C;
    s32 unk_430;
    s32 unk_434;
    u8 pad_438[0x14];
    u32 : 11;
    u32 unk_44C_11 : 1;
    u32 unk_44C_12 : 1;
    u32 unk_44C_13 : 1;
    u32 unk_44C_14 : 1;
    u32 unk_44C_15 : 1;
    u32 unk_44C_16 : 1;
    u32 unk_44C_17 : 1;
    u32 unk_44C_18 : 1;
    u32 unk_44C_19 : 1;
    u32 : 12;
    u8 pad_450[0x404];
    s32 unk_854;
    s32 unk_858;
    u8 pad_85C[0x4];
    s32 unk_860;
    s32 unk_864;
    u8 pad_868[0x84];
    s32 unk_8EC;
} EventBufferState;

/* palette fade state */
typedef struct EventPaletteFade {
    u8 pad_0[0x400];
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 : 1;
    u8 pad_402[0x2];
    u32 : 1;
    u32 active : 1;
    u32 unk_404_2 : 1;
    u32 : 8;
    u32 firstColor : 9;
    u32 colorEnd : 9;
    u32 unk_404_29 : 1;
    u32 unk_404_30 : 1;
    u32 : 1;
    s32 frame;
    s32 duration;
} EventPaletteFade;

/* palettes and buffers */
typedef struct EventPaletteBuffers {
    union {
        EventPaletteFade fades[8];
        struct {
            u8 pad_0_1[0x404];
            s32 mainExtDirtyWord;
            u8 pad_408_1[0x40C];
            s32 subExtDirtyWord;
            u8 pad_818_1[0x40C];
            s32 mainExtDirtyWord2;
            u8 pad_C28_1[0x40C];
            s32 subExtDirtyWord2;
            u8 pad_1038_1[0x40C];
            u32 unk_1444_0 : 1;
            u32 : 31;
            u8 pad_1448_1[0x40C];
            u32 unk_1854_0 : 1;
            u32 : 31;
            u8 pad_1858_1[0x40C];
            s32 unk_1C64;
        };
        struct {
            u8 pad_0_2[0x404];
            u32 mainExtDirty : 1;
            u32 : 31;
            u8 pad_408_2[0x40C];
            u32 subExtDirty : 1;
            u32 : 31;
            u8 pad_818_2[0x40C];
            u32 mainExtDirty2 : 1;
            u32 : 31;
            u8 pad_C28_2[0x40C];
            u32 subExtDirty2 : 1;
            u32 : 31;
        };
    };
} EventPaletteBuffers;

/* post message transition */
typedef struct EventTransition {
    union {
        s32 packed;
        struct {
            u32 active : 1;
            u32 : 1;
            u32 type : 8;
            u32 duration : 16;
            u32 : 6;
        };
    };
    s32 cnt;
    s32 tot;
    s32 unk_C;
} EventTransition;

/* background shakes */
typedef struct EventBgShakeState {
    u32 unk_0_0 : 1;
    u32 : 31;
    u8 pad_4[0x10];
    s32 unk_14;
    s32 unk_18;
    u32 unk_1C_0 : 1;
    u32 : 31;
    u8 pad_20[0x10];
    s32 unk_30;
    s32 unk_34;
} EventBgShakeState;

/* linear background scroll */
typedef struct EventBgScroll {
    u32 active : 1;
    u32 : 31;
    s32 targetX;
    s32 targetY;
    s32 total;
    s32 cur;
    s32 outx;
    s32 outy;
    s32 startX;
    s32 startY;
} EventBgScroll;

/* large portrait */
typedef struct EventStagedPortrait {
    u8 pad_0[0x50];
    union {
        u32 bits_50;
        struct {
            u32 : 2;
            u32 unk_50_2 : 1;
            u32 : 14;
            u32 unk_50_17 : 1;
            u32 : 14;
        };
    };
    u8 pad_54[0x8];
    s32 x;
    u8 pad_60[0xC];
} EventStagedPortrait;

/* flags of both message boxes */
typedef struct EventMessageFlags {
    u8 pad_0[0x8];
    u32 active : 1;
    u32 : 31;
    u8 pad_C[0x114];
    u32 subActive : 1;
    u32 : 31;
} EventMessageFlags;

/* OAM entry */
typedef struct EventSpeakerOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} EventSpeakerOamEntry;

/* speaker portrait in a message box */
typedef struct EventSpeaker {
    u8 pad_0[0x10];
    union {
        EventSpeakerOamEntry sprBytes[8];
        u8 sprBytes_arr[0x40];
    };
    u32 : 1;
    u32 sel : 1;
    u32 unk_50_2 : 1;
    u32 idx : 1;
    u32 unk_50_4 : 1;
    u32 portraitId : 12;
    u32 flipped : 1;
    u32 : 14;
    s32 unk_54;
    s32 unk_58;
    s32 x;
    s32 y;
    s32 unk_64;
    s16 offsetX;
    s16 offsetY;
} EventSpeaker;

/* message box */
typedef struct EventMessageBox {
    void *vram;
    u8 *map;
    union {
        u32 bits_8;
        struct {
            u32 active : 1;
            u32 unk_8_1 : 1;
            u32 unk_8_2 : 1;
            u32 unk_8_3 : 1;
            u32 unk_8_4 : 1;
            u32 unk_8_5 : 1;
            u32 noFrame : 1;
            u32 frameStyle : 1;
            u32 frameShown : 1;
            u32 keepText : 1;
            u32 state : 3;
            u32 stalled : 1;
            u32 : 18;
        };
    };
    s32 col;
    s32 row;
    s32 tileIndex;
    s32 screenAttr;
    union {
        EventSpeaker speakers[2];
        struct {
            u8 pad_1C_1[0x50];
            u32 : 5;
            u32 portraitId0 : 12;
            u32 : 15;
            u8 pad_70_1[0x68];
            u32 : 5;
            u32 portraitId1 : 12;
            u32 : 15;
        };
    };
    u8 *unk_F4;
    u8 *drawPtr;
    void *tileBuffer;
    void *textData;
    u8 *textCursor;
    u8 *textEnd;
    union {
        s16 startXSigned;
        u16 startXSigned_u16;
    };
    union {
        s16 penXSigned;
        u16 penXSigned_u16;
    };
    union {
        s16 penColumnSigned;
        u16 penColumnSigned_u16;
    };
    union {
        s16 penLineSigned;
        u16 penLineSigned_u16;
    };
    union {
        s16 colorSigned;
        u16 colorSigned_u16;
    };
    u16 scrollRows;
} EventMessageBox;

/* OAM entry */
typedef struct EventOamEntry {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} EventOamEntry;

/* event screen main work */
typedef struct EventWork {
    s32 oamTileMain;
    s32 oamTileSub;
    s32 objTileMain;
    s32 objTileSub;
    struct EventSpriteRange *sn2;
    struct EventSpritePart *parts;
    struct EventSpriteRange *snk;
    struct EventSpriteRange *frames;
    union {
        s32 screenMaps[5];
        struct {
            void *screenMaps_ptr;
            void *screenMap1;
            void *screenMap2;
            void *screenMap3;
            void *screenMap4;
        };
    };
    union {
        s32 flags;
        struct {
            u32 : 3;
            u32 oamCount : 8;
            u32 : 1;
            u32 unk_34_12 : 1;
            u32 unk_34_13 : 1;
            u32 sampling : 1;
            u32 : 1;
            u32 unk_34_16 : 1;
            u32 creditsFinished : 1;
            u32 unk_34_18 : 1;
            u32 unk_34_19 : 1;
            u32 : 12;
        };
    };
    EventOamEntry oam[0x80];
    s32 scroll;
    s32 cnt;
    s32 ctr;
    s32 creditsSliceCount;
    union {
        u8 *bgBuffers_arr[2];
        struct {
            u8 *bgBuffers;
            u8 *bg1;
        };
    };
    s8 bgImageMain;
    s8 bgImageSub;
    s8 cache[0x80];
    u8 pad_4D2[0x2];
    s32 creditsBuffer;
} EventWork;

/* start and count */
typedef struct EventSpriteRange {
    u16 start;
    u16 count;
} EventSpriteRange;

/* sprite part */
typedef struct EventSpritePart {
    s16 x;
    s16 y;
    u16 tile;
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 : 2;
} EventSpritePart;

/* portrait fade */
typedef struct EventPortraitFade {
    u32 active : 1;
    u32 unk_0_1 : 1;
    u32 idx : 8;
    u32 duration : 16;
    u32 : 6;
    s32 frame;
    s32 frameCount;
    u8 pad_C[0x4];
} EventPortraitFade;

/* loaded script */
typedef struct EventScript {
    u16 count;
    u8 pad_2[0x2];
    struct EventScriptObject *objects;
    s32 globalVars[0x200];
    u32 *file;
} EventScript;

/* script thread */
typedef struct EventScriptThread {
    u32 kind : 8;
    u32 : 8;
    u32 unk_0_16 : 3;
    u32 : 13;
    u16 entryPos;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u8 pad_C[0xC];
} EventScriptThread;

/* script object */
typedef struct EventScriptObject {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u16 unk_C;
    u16 labelCount;
    u16 constantCount;
    u16 nraw;
    void *code;
    u32 *constants;
    u16 *labels;
    EventScriptThread slot[8];
    s32 unk_E0[4];
    s32 cur;
    s32 unk_F4;
    s32 variables[0x100];
    u16 sav;
    u16 unk_4FA_0 : 1;
    u16 unk_4FA_1 : 1;
    u16 unk_4FA_2 : 1;
    u16 unk_4FA_3 : 1;
    u16 : 12;
} EventScriptObject;

/* LCG state */
typedef struct EventRandom {
    s32 value;
    s32 multiplier;
    s32 increment;
} EventRandom;

/* running object state */
typedef struct EventRunState {
    struct EventScriptObject *object;
    u8 pad_4[0x4];
    s32 unk_8;
    s32 unk_C;
    s32 flag;
} EventRunState;

/* script thread */
typedef struct EventRunThread {
    u32 : 19;
    u32 screen : 1;
    u32 : 12;
    u8 pad_4[0x10];
    union {
        s16 messageId;
        u16 messageId_u16;
    };
    u8 pad_16[0x2];
} EventRunThread;

/* per thread screen fade */
typedef struct EventThreadFade {
    s16 duration;
    s16 frame;
    s16 brightness;
    u8 pad_6[0x12];
} EventThreadFade;

/* current script object */
typedef struct EventRunningObject {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x8];
    u8 *code;
    s32 *constants;
    u8 pad_1C[0x4];
    union {
        EventRunThread threadWord_arr[1];
        struct {
            s32 threadWord;
            s16 firstThreadEntry;
            u8 pad_26_1[0x6];
            EventThreadFade threadFades[8];
        };
    };
    u8 pad_EC[0x4];
    s32 idx;
    u8 pad_F4[0x404];
    union {
        s16 pc;
        u16 pc_u16;
    };
    union {
        u16 bits_4FA;
        struct {
            u16 done : 1;
            u16 : 15;
        };
    };
} EventRunningObject;

/* shared globals */
extern EventFilePaths gEventFilePathTable;
extern EventRandom sEventRandom;
extern EventTransition sEventTransition;
extern EventScript sEventScript;

/* shared globals */
extern EventWork sEventWork;

#endif
