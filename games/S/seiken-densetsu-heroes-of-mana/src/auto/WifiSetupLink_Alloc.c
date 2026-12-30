/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_LockMutex(s32 *);
s32 OS_UnlockMutex(s32 *);
extern s32 (*sSetupAlloc)(s32);
extern M2C_UNK data_ov123_020de5ac;

s32 WifiSetupLink_Alloc(void *name, s32 size) {
    s32 block;

    if (size > 0) {
        OS_LockMutex(&data_ov123_020de5ac);
        block = sSetupAlloc(size);
        OS_UnlockMutex(&data_ov123_020de5ac);
        return block;
    }
    return 0;
}
