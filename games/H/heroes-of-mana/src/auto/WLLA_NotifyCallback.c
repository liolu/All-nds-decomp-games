/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_SendMessage(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK data_ov123_020e2e8c;

void WLLA_NotifyCallback(s32 arg0) {
    OS_SendMessage(&data_ov123_020e2e8c, arg0, 0);
}
