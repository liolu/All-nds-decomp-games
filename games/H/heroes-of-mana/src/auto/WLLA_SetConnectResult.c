/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WLLA_ConvertBssDesc(s32, void *);

void WLLA_SetConnectResult(s32 *resultOut, s32 bssDesc, s32 result) {
    *resultOut = result;
    WLLA_ConvertBssDesc(bssDesc, (u8 *) resultOut + 4);
}
