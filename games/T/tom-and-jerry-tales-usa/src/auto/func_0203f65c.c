#include "m2c.h"
extern s32 data_020ba3c0[];
extern u32 data_020ba260[];
extern void *NNS_SndArcGetSeqInfo(s32);
extern void NNS_SndPlayerStopSeq(s32 *, s32);
void func_0203f65c(s32 a, s32 b) {
    if (data_020ba3c0[1] == 0) {
        return;
    }
    if (NNS_SndArcGetSeqInfo(a) == 0) {
        return;
    }
    NNS_SndPlayerStopSeq((void *) &data_020ba260[88], b);
}
