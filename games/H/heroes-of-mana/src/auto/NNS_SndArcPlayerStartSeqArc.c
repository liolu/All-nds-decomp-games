/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct SeqArcSeqInfo {
    u32 offset;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} SeqArcSeqInfo;

s32 NNS_SndArcGetFileAddress(s32);
s32 *NNS_SndArcGetSeqArcInfo(s32);
void *NNSi_SndSeqArcGetSeqInfo(s32, s32);
s32 StartSeqArc(s32, u8, u16, u8, void *, s32, s32, s32);

s32 NNS_SndArcPlayerStartSeqArc(s32 handle, s32 seqArcNo, s32 index) {
    s32 *arcInfo;
    s32 seqArc;
    SeqArcSeqInfo *seqInfo;

    arcInfo = NNS_SndArcGetSeqArcInfo(seqArcNo);
    if (arcInfo == NULL) {
        return 0;
    }
    seqArc = NNS_SndArcGetFileAddress(*arcInfo);
    if (seqArc == 0) {
        return 0;
    }
    seqInfo = NNSi_SndSeqArcGetSeqInfo(seqArc, index);
    if (seqInfo == NULL) {
        return 0;
    }
    return StartSeqArc(handle, seqInfo->playerNo, seqInfo->bankNo, seqInfo->playerPrio, seqInfo, seqArc, seqArcNo, index);
}
