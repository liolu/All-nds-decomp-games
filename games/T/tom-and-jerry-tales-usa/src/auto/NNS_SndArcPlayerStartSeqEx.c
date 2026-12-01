#include "m2c.h"
typedef struct {
    u8 pad0[4];
    u16 f4;
    u8 pad1[2];
    u8 f8;
    u8 f9;
} Info;
extern Info *NNS_SndArcGetSeqInfo(s32);
extern s32 StartSeq(s32, s32, s32, s32, Info *, s32);
s32 NNS_SndArcPlayerStartSeqEx(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Info *info = NNS_SndArcGetSeqInfo(e);
    if (info == 0) {
        return 0;
    }
    if (d < 0) {
        d = info->f8;
    }
    if (c < 0) {
        c = info->f4;
    }
    if (b < 0) {
        b = info->f9;
    }
    return StartSeq(a, b, c, d, info, e);
}
