#include "m2c.h"
void NNS_SndPlayerStopSeqBySeqArcIdx(s32, s32, s32, u32);
typedef struct Flags {
    u32 low : 7;
    u32 mid : 8;
    u32 d : 1;
    u32 b : 1;
    u32 a : 1;
    u32 c : 1;
    u32 rest : 13;
} Flags;
extern struct {
    u8 pad[0xac];
    Flags flags;
} *data_02038588;

void Sound_StopSe(s32 arg0, s32 arg1) {
    u32 c;
    c = data_02038588->flags.c;
    if (c != 0) {
        return;
    }
    if (data_02038588 == NULL) {
        return;
    }
    if (data_02038588->flags.d == 0) {
        return;
    }
    NNS_SndPlayerStopSeqBySeqArcIdx(0, arg0, arg1, c);
}
