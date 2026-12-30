/* compiler: 1.2/sp2p3 -O1,p -thumb */
#include "m2c.h"
extern u8 data_ov123_020de34c[];
s32 WLLA_DisconnectAsync(s32 a);
s32 OS_ReceiveMessage(void *a, s32 *b, s32 c);
s32 WLLA_Disconnect(void) {
    s32 k;
    s32 L;
    s32 r = -1;
    if (WLLA_DisconnectAsync(0) != 0) {
        k = 0;
        do {
            OS_ReceiveMessage(data_ov123_020de34c, &L, 1);
            if (L == 0xE) {
                r = k;
            }
        } while (k != 0);
    }
    return r;
}
