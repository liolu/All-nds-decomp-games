#include "m2c.h"

M2C_UNK SND_Init();

M2C_UNK PM_PrependPreSleepCallback(M2C_UNK *);

M2C_UNK PM_AppendPostSleepCallback(M2C_UNK *);

M2C_UNK NNSi_SndInitResourceMgr();

M2C_UNK NNSi_SndPlayerInit();

M2C_UNK NNSi_SndCaptureInit();

extern M2C_UNK sCurDriverInfo;

extern M2C_UNK sPreSleepCallback;

extern M2C_UNK sPostSleepCallback;

extern M2C_UNK BeginSleep;

extern M2C_UNK func_02046dfc;

s32 SND_RecvCommandReply(M2C_UNK);

M2C_UNK SND_FlushCommand(M2C_UNK);

M2C_UNK NNSi_SndPlayerMain();

M2C_UNK NNSi_SndCaptureMain();

M2C_UNK NNSi_SndArcStrmMain();

M2C_UNK SND_SetMasterVolume();

void NNS_SndMain(void) {
    do {

    } while (SND_RecvCommandReply(0) != 0);
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}
