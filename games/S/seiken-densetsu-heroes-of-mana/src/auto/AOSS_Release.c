/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_Free();
extern s32 sAossWorkBuf;
extern s32 sAossApDesc;

void AOSS_Release(void) {
    if (sAossApDesc != 0) {
        AOSS_Free();
        sAossApDesc = 0;
    }
    if (sAossWorkBuf != 0) {
        AOSS_Free();
        sAossWorkBuf = 0;
    }
}
