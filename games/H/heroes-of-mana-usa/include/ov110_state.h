/* Shared state of ov110_state: structures used by several source files. */
#ifndef OV110_STATE_H
#define OV110_STATE_H

#include "m2c.h"

/* movie playback state */
typedef struct MovieWork {
    u8 pad_0[0x48];
    u8 hdrA[0x48];
    u8 hdrB[0x48];
    u8 alarm[0x2c];
    u32 flag : 1;
    u32 unk_104_1 : 1;
    u32 unk_104_2 : 1;
    u32 unk_104_3 : 1;
    u32 unk_104_4 : 1;
    u32 unk_104_5 : 1;
    u32 : 26;
} MovieWork;

/* shared globals */
extern MovieWork *sMovieWork;

#endif
