#include "m2c.h"
s32 getsockopt(s32, s32, s32, s32 *, s32 *);
s32 GetSendBufferSize(s32 sock) {
    s32 optLen = 4;
    s32 bufSize;
    s32 r;
    if (getsockopt(sock, 0xFFFF, 0x1002, &bufSize, &optLen) != -1) {
        r = bufSize;
    } else {
        r = -1;
    }
    return r;
}
