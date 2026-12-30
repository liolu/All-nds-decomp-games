/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 getsockopt(s32, s32, s32, s32 *, s32 *);

s32 GetReceiveBufferSize(s32 sock) {
    s32 bufSize;
    s32 optLen;

    optLen = 4;
    if (getsockopt(sock, 0xFFFF, 0x1001, &bufSize, &optLen) != -1) {
        return bufSize;
    }
    return -1;
}
