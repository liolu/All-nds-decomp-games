/* Shared state of ov111_state: structures used by several source files. */
#ifndef OV111_STATE_H
#define OV111_STATE_H

#include "m2c.h"

/* global world map state */
typedef struct WorldMapState {
    s32 unk_0;
    s32 unk_4;
    u32 unk_8_0 : 1;
    u32 : 31;
    s32 unk_C;
    u32 unk_10_0 : 1;
    u32 : 31;
    u8 pad_14[0x10];
    u32 unk_24;
    u8 pad_28[0x3C];
    u32 unk_64;
    u8 pad_68[0x34];
    s32 unk_9C;
    s32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    u8 pad_CC[0x68];
    u32 unk_134;
    u8 pad_138[0x8C];
    u32 unk_1C4;
    u8 pad_1C8[0x71C];
    u32 : 8;
    u32 unk_8E4_8 : 1;
    u32 unk_8E4_9 : 1;
    u32 unk_8E4_10 : 1;
    u32 unk_8E4_11 : 8;
    u32 unk_8E4_19 : 1;
    u32 unk_8E4_20 : 1;
    u32 unk_8E4_21 : 1;
    u32 : 10;
} WorldMapState;

/* palette fade state */
typedef struct WorldMapPaletteFade {
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 : 1;
    u8 pad_2[0x2];
    u32 : 1;
    u32 active : 1;
    u32 unk_4_2 : 1;
    u32 : 8;
    u32 firstColor : 9;
    u32 colorEnd : 9;
    u32 unk_4_29 : 1;
    u32 unk_4_30 : 1;
    u32 : 1;
    u32 frame;
    u32 duration;
    u8 pad_10[0x400];
} WorldMapPaletteFade;

/* texture palette slot */
typedef struct WorldMapPaletteSlot {
    u16 colors[0x100];
    u16 srcColors[0x100];
    u8 pad_400[0x4];
    u32 dirty : 1;
    u32 : 31;
    u8 pad_408[0x8];
} WorldMapPaletteSlot;

/* palette fades and texture palette slots */
typedef struct WorldMapPaletteWork {
    u8 pad_0[0x400];
    union {
        WorldMapPaletteFade fades[8];
        struct {
            u8 pad_400_1[0xC40];
            WorldMapPaletteSlot slot[1];
        };
    };
} WorldMapPaletteWork;

/* input mode state */
typedef struct WorldMapInputState {
    u32 unk_0_0 : 1;
    u32 : 31;
    s32 mode;
} WorldMapInputState;

/* flags of both message windows */
typedef struct WorldMapMessageFlags {
    u8 pad_0[0x8];
    u32 active : 1;
    u32 : 2;
    u32 waitingInput : 1;
    u32 : 2;
    u32 noFrame : 1;
    u32 : 7;
    u32 narrowWindow : 1;
    u32 : 17;
    u8 pad_C[0x3C];
    u32 subActive : 1;
    u32 : 31;
} WorldMapMessageFlags;

/* message window */
typedef struct WorldMapMessageWindow {
    u32 vram;
    u16 *screenMap;
    u32 active : 1;
    u32 unk_8_1 : 1;
    u32 unk_8_2 : 1;
    u32 waitingInput : 1;
    u32 unk_8_4 : 1;
    u32 scrolling : 1;
    u32 noFrame : 1;
    u32 frameStyle : 1;
    u32 frameShown : 1;
    u32 keepText : 1;
    u32 mode : 3;
    u32 stalled : 1;
    u32 narrowWindow : 1;
    u32 : 17;
    s32 column;
    s32 row;
    s32 tileIndex;
    s32 screenAttr;
    u8 *unk_1C;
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
} WorldMapMessageWindow;

/* 3D camera */
typedef struct WorldMapCamera {
    s32 rotX;
    s32 rotY;
    s32 dist;
    s32 pos;
    s32 posY;
    s32 posZ;
    s32 target;
    s32 targetY;
    s32 targetZ;
} WorldMapCamera;

/* caption flags of both screens */
typedef struct WorldMapCaptionFlags {
    u32 mainFlags;
    u8 pad_4[0x8C];
    u32 subFlags;
} WorldMapCaptionFlags;

/* caption banner */
typedef struct WorldMapCaption {
    u32 : 10;
    u32 active : 1;
    u32 unk_0_11 : 1;
    u32 unk_0_12 : 1;
    u32 : 1;
    u32 unk_0_14 : 1;
    u32 fadeDuration : 16;
    u32 : 1;
    s32 textTile;
    s32 frame;
    s32 duration;
    u8 textSprites[0x80];
} WorldMapCaption;

/* loaded model slot */
typedef struct WorldMapModel {
    union {
        u32 flags;
        struct {
            u32 loaded : 1;
            u32 : 31;
        };
    };
    u8 pad_4[0x4C];
} WorldMapModel;

/* OAM entry */
typedef struct WorldMapOamEntry {
    u32 attr01;
    union {
        u16 attr2;
        s16 attr2_s16;
    };
    s16 affine;
} WorldMapOamEntry;

/* OAM and button state */
typedef struct WorldMapWork {
    s32 unk_0;
    u8 pad_4[0x4];
    s32 objTileMain;
    s32 objTileSub;
    WorldMapOamEntry oam[0x80];
    union {
        s32 flags;
        struct {
            u32 count : 8;
            u32 popupOpen : 1;
            u32 : 2;
            u32 sel : 8;
            u32 buttonsVisible : 1;
            u32 finished : 1;
            u32 waitContinue : 1;
            u32 : 10;
        };
    };
} WorldMapWork;

/* drawn actor state */
typedef struct WorldMapActorModel {
    s32 x;
    s32 y;
    s32 z;
    s32 rotMatrix[4];
    s32 bobOffset;
    union {
        u16 bobPhase;
        s16 bobPhase_s16;
    };
    union {
        u16 unk_22;
        s16 unk_22_s16;
    };
    union {
        u16 ang;
        s16 ang_24;
    };
    union {
        u16 unk_26;
        s16 unk_26_s16;
    };
    u8 pad_28[0x2];
    union {
        u16 alpha;
        s16 alpha_s16;
    };
    union {
        u32 fadeFlags;
        struct {
            u32 fading : 1;
            u32 fadingIn : 1;
            u32 : 30;
        };
    };
    s32 fadeFrame;
    s32 fadeDuration;
    s32 scale;
    u32 unk_3C_0 : 8;
    u32 visible : 1;
    u32 : 8;
    u32 modelIndex : 15;
} WorldMapActorModel;

/* spline of one axis */
typedef struct WorldMapAxisSpline {
    u8 values[0x80];
    u8 pad_80[0x22C];
} WorldMapAxisSpline;

/* spline path */
typedef struct WorldMapPath {
    WorldMapAxisSpline axisSplines[3];
    s32 timeLo;
    s32 timeHi;
    u32 active : 1;
    u32 started : 1;
    u32 : 30;
    s32 pointCount;
    u8 pad_814[0x4];
    s32 duration;
    s32 actorIndex;
} WorldMapPath;

/* camera target path (alias base) */
typedef struct WorldMapCameraTargetPath {
    u8 pad_0[0x8C4];
    s32 timeLo;
    s32 timeHi;
    union {
        s32 pathFlags;
        struct {
            u32 active : 1;
            u32 : 31;
        };
    };
    s32 pointCount;
    s32 unk_8D4;
    s32 duration;
    s32 actorIndex;
} WorldMapCameraTargetPath;

/* camera position path (alias base) */
typedef struct WorldMapCameraPosPath {
    u8 pad_0[0xE4];
    s32 timeLo;
    s32 timeHi;
    union {
        s32 pathFlags;
        struct {
            u32 active : 1;
            u32 : 31;
        };
    };
    s32 pointCount;
    s32 unk_F4;
    s32 duration;
    s32 actorIndex;
} WorldMapCameraPosPath;

/* actor count and array */
typedef struct WorldMapActorList {
    u16 cnt;
    u8 pad_2[0x2];
    struct WorldMapActor *units;
} WorldMapActorList;

/* saved script thread */
typedef struct WorldMapActorThread {
    u32 type : 8;
    u32 : 8;
    u32 unk_0_16 : 3;
    u32 : 13;
    u16 entryPos;
    u16 unk_6;
    u8 pad_8[0x2];
    u16 unk_A;
    u8 pad_C[0xC];
} WorldMapActorThread;

/* scene actor */
typedef struct WorldMapActor {
    s32 x;
    s32 y;
    s32 z;
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u16 targetHeading;
    u16 unk_1A;
    u16 heading;
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u8 *code;
    u32 *constants;
    u16 *labels;
    WorldMapActorThread threads[8];
    u32 unk_F4[4];
    s32 currentThread;
    u32 unk_108;
    u32 variables[0x100];
    u16 savedPos;
    u16 unk_50E_0 : 1;
    u16 onMinimap : 1;
    u16 unk_50E_2 : 1;
    u16 unk_50E_3 : 1;
    u16 : 12;
} WorldMapActor;

/* LCG state */
typedef struct WorldMapRandom {
    s32 value;
    s32 multiplier;
    s32 increment;
} WorldMapRandom;

/* current script actor and camera key counts */
typedef struct WorldMapScriptPtr {
    struct WorldMapScriptActorHead *actor;
    u8 pad_4[0x18];
    s32 targetKeyCount;
    s32 posKeyCount;
} WorldMapScriptPtr;

/* script thread */
typedef struct WorldMapThread {
    u32 type : 8;
    u32 link : 8;
    u32 unk_0_16 : 3;
    u32 screen : 1;
    u32 : 12;
    s16 entryPos;
    union {
        u16 unk_6;
        s16 unk_6_s16;
    };
    u8 pad_8[0xC];
    union {
        s16 messageId;
        u16 messageId_u16;
    };
    u8 pad_16[0x2];
} WorldMapThread;

/* per thread screen fade */
typedef struct WorldMapThreadFade {
    s16 duration;
    s16 frame;
    s16 brightness;
    u8 pad_6[0x12];
} WorldMapThreadFade;

/* actor running the scene script */
typedef struct WorldMapScriptActor {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_C[0x10];
    u16 ang;
    u8 pad_1E[0x2];
    u16 actorIndex;
    u8 pad_22[0x6];
    u8 *code;
    u8 pad_2C[0x8];
    union {
        WorldMapThread threadWord_arr[1];
        struct {
            s32 threadWord;
            s16 firstThreadEntry;
            u8 pad_3A_1[0x6];
            WorldMapThreadFade threadFades[8];
        };
    };
    u8 pad_100[0x4];
    s32 currentThread;
    u8 pad_108[0x404];
    union {
        u16 posSigned;
        s16 posSigned_s16;
    };
    union {
        u16 stateFlags;
        struct {
            u16 yield : 1;
            u16 : 15;
        };
    };
} WorldMapScriptActor;

/* head of current actor */
typedef struct WorldMapScriptActorHead {
    u8 pad_0[0x28];
    u8 *code;
} WorldMapScriptActorHead;

/* shared globals */
extern WorldMapActorModel sWorldMapActorModels[];
extern WorldMapRandom sWorldMapRandom;
extern WorldMapActorList sWorldMapActors;
extern WorldMapCameraPosPath sWorldMapCameraPosPath;
extern WorldMapCameraTargetPath sWorldMapCameraTargetPath;

#endif
