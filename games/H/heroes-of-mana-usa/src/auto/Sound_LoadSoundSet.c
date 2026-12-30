#include "m2c.h"
#include "system_state.h"

s32 NNS_SndHandleReleaseSeq(void *);
s32 NNS_SndHandleInit(void *);
s32 NNS_SndPlayerStopSeq(void *, s32);
s32 NNS_SndCaptureCreateThread(s32);
s32 NNS_SndArcInitWithResult(void *, s32 *, s32, s32);
s32 NNS_SndHeapDestroy(s32);
s32 NNS_SndHeapCreate(void *, s32);
s32 NNS_SndArcLoadBank(u16, s32);
s32 NNS_SndArcLoadSeqArc(u16, s32);
s32 NNS_SndArcLoadSeq(s32, s32);
s32 NNS_SndArcPlayerSetup(s32);
s32 NNS_SndArcStrmInit(s32, s32);
s32 OS_Terminate();
extern M2C_UNK data_02035a80;
extern M2C_UNK sSoundDataPath;

void Sound_LoadSoundSet(s32 bgmNo, s32 seSetNo) {
    s32 seSetOffset;

    if (GET_BITS(gSoundWork->flags, 16, 1) != 0) {
        NNS_SndPlayerStopSeq(gSoundWork, 0);
        NNS_SndHandleReleaseSeq(gSoundWork);
        gSoundWork->flags &= ~0x10000;
    }
    if (GET_BITS(gSoundWork->flags, 15, 1) != 0) {
        NNS_SndPlayerStopSeq(&gSoundWork->seHandle, 0);
        NNS_SndHandleReleaseSeq(&gSoundWork->seHandle);
        gSoundWork->flags &= ~0x8000;
    }
    if (GET_BITS(gSoundWork->flags, 14, 1) != 0) {
        NNS_SndHeapDestroy(gSoundWork->soundHeap);
        gSoundWork->flags &= ~0x4000;
    }
    gSoundWork->soundHeap = NNS_SndHeapCreate(gSoundWork->heapMemory, 0xB0000);
    gSoundWork->flags |= 0x4000;
    if (NNS_SndArcInitWithResult(gSoundWork->arc, &sSoundDataPath, gSoundWork->soundHeap, 0) == 0) {
        OS_Terminate();
    }
    if (NNS_SndArcPlayerSetup(gSoundWork->soundHeap) == 0) {
        OS_Terminate();
    }
    NNS_SndArcStrmInit(0xA, gSoundWork->soundHeap);
    NNS_SndCaptureCreateThread(3);
    if (bgmNo > 0) {
        NNS_SndArcLoadSeq(bgmNo, gSoundWork->soundHeap);
    }
    seSetOffset = seSetNo * 2;
    NNS_SndArcLoadSeqArc(*((u16 *) ((s8 *) &data_02035a80 + (seSetOffset * 2))), gSoundWork->soundHeap);
    NNS_SndArcLoadBank(*((u16 *) ((s8 *) &data_02035a80 + ((seSetOffset + 1) * 2))), gSoundWork->soundHeap);
    gSoundWork->seSetNo = seSetNo;
    if (bgmNo != -1) {
        NNS_SndHandleInit(gSoundWork);
        gSoundWork->flags |= 0x10000;
    }
    NNS_SndHandleInit(&gSoundWork->seHandle);
    gSoundWork->flags |= 0x8000;
    gSoundWork->bgm = bgmNo;
}
