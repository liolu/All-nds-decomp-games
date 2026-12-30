/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*sAossStatusCallback)(s32);

s32 AOSS_NotifyStatus(s32 status) {
    if (sAossStatusCallback != NULL) {
        sAossStatusCallback(status);
    }
    return 0;
}
