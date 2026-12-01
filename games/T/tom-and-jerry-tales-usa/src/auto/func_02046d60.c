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

s32 func_020528f8(M2C_UNK);

M2C_UNK func_02052ac8(M2C_UNK);

M2C_UNK func_02047240();

M2C_UNK func_02047dd4();

M2C_UNK func_02049a60();

M2C_UNK SND_SetMasterVolume();

void func_02046d60(void) {
    do {

    } while (func_020528f8(0) != 0);
    func_02047240();
    func_02047dd4();
    func_02049a60();
    func_02052ac8(0);
}
