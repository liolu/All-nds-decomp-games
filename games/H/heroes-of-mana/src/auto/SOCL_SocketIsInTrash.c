/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_SocketGetNextPtr(M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK data_ov123_020e0a74;

s32 SOCL_SocketIsInTrash(M2C_UNK arg0) {
    if (SOCLi_SocketGetNextPtr(&data_ov123_020e0a74, arg0) != 0) {
        return 1;
    }
    return 0;
}
