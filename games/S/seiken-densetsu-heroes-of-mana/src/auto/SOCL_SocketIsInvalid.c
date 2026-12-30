/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void **SOCLi_SocketGetNextPtr(void **, s32);
extern void *data_ov123_020dbf50;

s32 SOCL_SocketIsInvalid(s32 arg0) {
    if ((arg0 <= 0) || (SOCLi_SocketGetNextPtr(&data_ov123_020dbf50, arg0) == NULL)) {
        return 1;
    }
    return 0;
}
