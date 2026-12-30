/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct SeqInfo {
    u32 fileId;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} SeqInfo;

void *NNS_SndArcGetSeqInfo(s32);
s32 StartSeq(s32, u8, u16, u8, void *, s32);

s32 NNS_SndArcPlayerStartSeq(s32 handle, s32 seqNo) {
    SeqInfo *info;

    info = NNS_SndArcGetSeqInfo(seqNo);
    if (info == NULL) {
        return 0;
    }
    return StartSeq(handle, info->playerNo, info->bankNo, info->playerPrio, info, seqNo);
}
