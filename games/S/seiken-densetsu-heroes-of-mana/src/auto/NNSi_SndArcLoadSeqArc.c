/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_SndArcGetFileAddress(s32, s32);
s32 *NNS_SndArcGetSeqArcInfo();
s32 LoadSeqArc(s32, s32, s32);

s32 NNSi_SndArcLoadSeqArc(s32 seqArcNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData) {
    s32 *info;
    s32 loadBit;
    s32 seqArcData;

    info = NNS_SndArcGetSeqArcInfo();
    if (info == NULL) {
        return 3;
    }
    loadBit = loadFlag & 8;
    if (loadBit != 0) {
        seqArcData = LoadSeqArc(*info, heap, setAddress);
        if (seqArcData == 0) {
            return 7;
        }
    } else {
        seqArcData = NNS_SndArcGetFileAddress(*info, loadBit);
    }
    if (outData != NULL) {
        *outData = seqArcData;
    }
    return 0;
}
