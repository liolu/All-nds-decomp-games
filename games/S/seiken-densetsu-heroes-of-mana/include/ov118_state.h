/* Shared state of ov118_state: structures used by several source files. */
#ifndef OV118_STATE_H
#define OV118_STATE_H

#include "m2c.h"

/* OAM entry */
typedef struct StoryOamEntry {
    s32 attr01;
    s16 attr2;
    u8 pad_6[0x2];
} StoryOamEntry;

/* chapter screen work */
typedef struct StoryWork {
    s32 bgTileMain;
    s32 bgTileSub;
    s32 objTileMain;
    u8 pad_C[0x4];
    union {
        void *cells_arr[4];
        struct {
            s32 cells;
            s32 parts;
            s32 anims;
            s32 frames;
        };
    };
    u8 pad_20[0x12C];
    union {
        s32 bits_14C;
        struct {
            u32 : 11;
            u32 animDataLoaded : 1;
            u32 unk_14C_12 : 8;
            u32 : 12;
        };
    };
    StoryOamEntry oam[0x80];
} StoryWork;

/* map animation state */
typedef struct StoryAnimState {
    u8 pad_0[0x40];
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
    s16 unk_48;
    union {
        u16 phaseFlags;
        struct {
            u16 phase : 4;
            u16 : 12;
        };
    };
} StoryAnimState;

/* LCG state */
typedef struct StoryRandom {
    s32 value;
    s32 multiplier;
    s32 increment;
} StoryRandom;

/* shared globals */
extern StoryAnimState sStoryAnimState;

#endif
