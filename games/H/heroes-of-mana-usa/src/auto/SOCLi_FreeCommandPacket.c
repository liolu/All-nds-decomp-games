/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_SendMessage(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov123_020e0a28;

void SOCLi_FreeCommandPacket(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    OS_SendMessage(&data_ov123_020e0a28, arg0, 0);
}
