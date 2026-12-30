/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNSi_SndArcLoadSeqArc(s32, s32, s32, s32, s32);

s32 NNS_SndArcLoadSeqArc(s32 seqArcNo, s32 heap) {
    if (NNSi_SndArcLoadSeqArc(seqArcNo, 0xFF, heap, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
