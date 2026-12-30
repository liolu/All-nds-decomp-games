/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s32 (*sWllaAlloc)(s32);

s32 AOSS_NetAlloc(void *unused, s32 size) {
    if (size > 0) {
        return sWllaAlloc(size);
    }
    return 0;
}
