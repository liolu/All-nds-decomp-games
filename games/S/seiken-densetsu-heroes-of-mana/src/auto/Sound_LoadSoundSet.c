#include "m2c.h"

M2C_UNK NNS_SndHandleReleaseSeq(void *);
M2C_UNK NNS_SndHandleInit(void *);
M2C_UNK NNS_SndPlayerStopSeq(void *, M2C_UNK);
M2C_UNK NNS_SndCaptureCreateThread(M2C_UNK);
s32 NNS_SndArcInitWithResult(void *, M2C_UNK *, s32, M2C_UNK);
M2C_UNK NNS_SndHeapDestroy(s32);
s32 NNS_SndHeapCreate(s32, M2C_UNK);
M2C_UNK NNS_SndArcLoadBank(u16, s32);
M2C_UNK NNS_SndArcLoadSeqArc(u16, s32);
M2C_UNK NNS_SndArcLoadSeq(s32, s32);
s32 NNS_SndArcPlayerSetup(s32);
M2C_UNK NNS_SndArcStrmInit(M2C_UNK, s32);
M2C_UNK OS_Terminate();
extern M2C_UNK data_020378e0;
extern M2C_UNK data_020378e4;
extern void *data_02038588;

void Sound_LoadSoundSet(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (((u32) (M2C_FIELD(data_02038588, s32 *, 0xAC) << 0xF) >> 0x1F) != 0) {
        NNS_SndPlayerStopSeq(data_02038588, 0);
        NNS_SndHandleReleaseSeq(data_02038588);
        M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) & ~0x10000);
    }
    if (((u32) (M2C_FIELD(data_02038588, s32 *, 0xAC) << 0x10) >> 0x1F) != 0) {
        NNS_SndPlayerStopSeq(data_02038588 + 4, 0);
        NNS_SndHandleReleaseSeq(data_02038588 + 4);
        M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) & ~0x8000);
    }
    if (((u32) (M2C_FIELD(data_02038588, s32 *, 0xAC) << 0x11) >> 0x1F) != 0) {
        NNS_SndHeapDestroy(M2C_FIELD(data_02038588, s32 *, 0x9C));
        M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) & ~0x4000);
    }
    M2C_FIELD(data_02038588, s32 *, 0x9C) = NNS_SndHeapCreate(M2C_FIELD(data_02038588, s32 *, 0x98), 0xB0000);
    M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) | 0x4000);
    if (NNS_SndArcInitWithResult(data_02038588 + 8, &data_020378e4, M2C_FIELD(data_02038588, s32 *, 0x9C), 0) == 0) {
        OS_Terminate();
    }
    if (NNS_SndArcPlayerSetup(M2C_FIELD(data_02038588, s32 *, 0x9C)) == 0) {
        OS_Terminate();
    }
    NNS_SndArcStrmInit(0xA, M2C_FIELD(data_02038588, s32 *, 0x9C));
    NNS_SndCaptureCreateThread(3);
    if (arg0 > 0) {
        NNS_SndArcLoadSeq(arg0, M2C_FIELD(data_02038588, s32 *, 0x9C));
    }
    temp_r4 = arg1 * 2;
    NNS_SndArcLoadSeqArc(*((u16 *) ((s8 *) &data_020378e0 + (temp_r4 * 2))), M2C_FIELD(data_02038588, s32 *, 0x9C));
    NNS_SndArcLoadBank(*((u16 *) ((s8 *) &data_020378e0 + ((temp_r4 + 1) * 2))), M2C_FIELD(data_02038588, s32 *, 0x9C));
    M2C_FIELD(data_02038588, s32 *, 0xA4) = arg1;
    if (arg0 != -1) {
        NNS_SndHandleInit(data_02038588);
        M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) | 0x10000);
    }
    NNS_SndHandleInit(data_02038588 + 4);
    M2C_FIELD(data_02038588, s32 *, 0xAC) = (s32) (M2C_FIELD(data_02038588, s32 *, 0xAC) | 0x8000);
    M2C_FIELD(data_02038588, s32 *, 0xA0) = arg0;
}
