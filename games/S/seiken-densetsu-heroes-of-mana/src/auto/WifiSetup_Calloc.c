/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 memset(s32, s32, s32);
extern s32 (*sSetupAlloc)(s32);

s32 WifiSetup_Calloc(s32 count, s32 size) {
    s32 ptr;
    s32 totalSize;

    totalSize = count * size;
    ptr       = sSetupAlloc(totalSize);
    if (ptr != 0) {
        memset(ptr, 0, totalSize);
    }
    return ptr;
}
