/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct SeqInfo {
    s32 fileId;
    u16 bankNo;
} SeqInfo;

s32 NNS_SndArcGetFileAddress(s32);
void *NNS_SndArcGetSeqInfo();
s32 NNSi_SndArcLoadBank(u16, s32, s32, s32, s32);
s32 LoadSeq(s32, s32, s32);

s32 NNSi_SndArcLoadSeq(s32 seqNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData) {
    s32 result;
    s32 seqData;
    SeqInfo *seqInfo;

    seqInfo = NNS_SndArcGetSeqInfo();
    if (seqInfo == NULL) {
        return 2;
    }
    result = NNSi_SndArcLoadBank(seqInfo->bankNo, loadFlag, heap, setAddress, 0);
    if (result != 0) {
        return result;
    }
    if (loadFlag & 1) {
        seqData = LoadSeq(seqInfo->fileId, heap, setAddress);
        if (seqData == 0) {
            return 6;
        }
    } else {
        seqData = NNS_SndArcGetFileAddress(seqInfo->fileId);
    }
    if (outData != NULL) {
        *outData = seqData;
    }
    return 0;
}
