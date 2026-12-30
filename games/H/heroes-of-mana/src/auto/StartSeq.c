/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNSi_SndPlayerAllocSeqPlayer(s32, s32, s32);
s32 NNSi_SndPlayerAllocHeap(s32, s32);
s32 NNSi_SndArcLoadBank(s32, s32, s32, s32, s32 *);
void NNSi_SndPlayerFreeSeqPlayer(s32);
s32 NNSi_SndArcLoadSeq(s32, s32, s32, s32, s32 *);
void NNSi_SndPlayerStartSeq(s32, s32, s32, s32);
void NNS_SndPlayerSetInitialVolume(s32, s32);
void NNS_SndPlayerSetChannelPriority(s32, s32);
void NNS_SndPlayerSetSeqNo(s32, s32);

s32 StartSeq(s32 handle, s32 playerNo, s32 bankNo, s32 playerPrio, u8 *param, s32 seqNo) {
    s32 player;
    s32 heap;
    s32 seqData;
    s32 bankData;
    player = NNSi_SndPlayerAllocSeqPlayer(handle, playerNo, playerPrio);
    if (player == 0) {
        return 0;
    }
    heap = NNSi_SndPlayerAllocHeap(playerNo, player);
    if (NNSi_SndArcLoadBank(bankNo, 6, heap, 0, &bankData) != 0) {
        NNSi_SndPlayerFreeSeqPlayer(player);
        return 0;
    }
    if (NNSi_SndArcLoadSeq(seqNo, 1, heap, 0, &seqData) != 0) {
        NNSi_SndPlayerFreeSeqPlayer(player);
        return 0;
    }
    NNSi_SndPlayerStartSeq(player, seqData + *(s32 *) (seqData + 0x18), 0, bankData);
    NNS_SndPlayerSetInitialVolume(handle, param[6]);
    NNS_SndPlayerSetChannelPriority(handle, param[7]);
    NNS_SndPlayerSetSeqNo(handle, seqNo);
    return 1;
}
