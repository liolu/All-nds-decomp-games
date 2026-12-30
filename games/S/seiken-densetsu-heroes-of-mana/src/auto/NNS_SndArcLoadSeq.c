/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNSi_SndArcLoadSeq(s32, s32, s32, s32, s32);

s32 NNS_SndArcLoadSeq(s32 seqNo, s32 heap) {
    if (NNSi_SndArcLoadSeq(seqNo, 0xFF, heap, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
