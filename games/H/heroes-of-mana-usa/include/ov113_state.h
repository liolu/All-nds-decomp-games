/* Shared state of ov113_state: structures used by several source files. */
#ifndef OV113_STATE_H
#define OV113_STATE_H

#include "m2c.h"

/* title state number and flags */
typedef struct TitleState {
    s32 state;
    u8 pad_4[0x410];
    union {
        s32 bits_414;
        struct {
            u32 : 8;
            u32 unk_414_8 : 1;
            u32 unk_414_9 : 1;
            u32 unk_414_10 : 1;
            u32 unk_414_11 : 1;
            u32 unk_414_12 : 1;
            u32 unk_414_13 : 1;
            u32 unk_414_14 : 1;
            u32 : 17;
        };
    };
    u32 unk_418;
    u8 pad_41C[0x610];
    s32 animTable;
    s32 animTable2;
    s32 animTable3;
    s32 animTable4;
} TitleState;

/* title screen work data */
typedef struct TitleWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    u8 pad_C[0x404];
    union {
        s32 bits_410;
        struct {
            u32 : 8;
            u32 button7Pressed : 1;
            u32 screensSwapped : 1;
            u32 : 3;
            u32 unk_410_13 : 1;
            u32 finished : 1;
            u32 : 1;
            u32 menuMode : 16;
        };
    };
    u32 pressedButton : 8;
    u32 pressedSubButton : 8;
    u32 : 16;
    union {
        void *scr0[4];
        s32 scr0_418[4];
        struct {
            void *scr0_418_;
            void *screenBuffer1;
            void *screenBuffer2;
            void *screenBuffer3;
        };
    };
    u8 unk_428[0x100];
    u8 unk_528[0x100];
    u8 unk_628[0x100];
    u8 unk_728[0x100];
    u8 unk_828[0x200];
    void *unk_A28;
    void *unk_A2C;
    void *unk_A30;
    void *unk_A34;
    union {
        s32 buttonSlideX_arr[5];
        struct {
            s32 buttonSlideX;
            s32 buttonSlideX1;
            s32 buttonSlideX2;
            s32 buttonSlideX3;
            s32 buttonSlideX4;
        };
    };
} TitleWork;

/* random generator state */
typedef struct TitleRandom {
    s32 seed;
    s32 multiplier;
    s32 increment;
} TitleRandom;

/* intro and palette animation counters */
typedef struct TitlePaletteAnim {
    s32 frameCounter;
    s32 paletteIndex;
    s32 paletteTimer;
    s32 unk_C;
} TitlePaletteAnim;

/* shared globals */
extern TitleWork sTitleWork;

#endif
