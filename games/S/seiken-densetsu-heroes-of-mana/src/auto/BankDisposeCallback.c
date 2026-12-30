/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 DisposeCallback(s32, s32, s32);
s32 SND_DestroyBank(s32);
s32 SND_InvalidateBankData(s32, s32);

void BankDisposeCallback(s32 unused, s32 unused2, s32 unused3, s32 unused4) {
    DisposeCallback(unused, unused3, unused4);
    SND_InvalidateBankData(unused, unused + unused2);
    SND_DestroyBank(unused);
}
