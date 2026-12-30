/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK WLLA_ConvertBssDesc(s32, void *);           /* extern */

void WLLA_SetConnectResult(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = arg2;
    WLLA_ConvertBssDesc(arg1, (u8 *) arg0 + 4);
}
