/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 recv(s32, s32, s32, s32);
s32 CanReceiveOnSocket(s32);
void GOADecrypt(void *, s32, s32);
s32 ProcessAdHocData(void *);
s32 ProcessMainListData(void *);
void ErrorDisconnect(void *);
s32 ProcessIncomingData(u8 *slist) {
    s32 result;
    s32 recvLen;
    s32 dataLen;

    if (CanReceiveOnSocket(*(s32 *) (slist + 0x4B0)) == 0) {
        return 0;
    }
    dataLen = *(s32 *) (slist + 0x80);
    recvLen = recv(*(s32 *) (slist + 0x4B0), *(s32 *) (slist + 0x7C) + dataLen, 0x1000 - dataLen, 0);
    if ((u32) (recvLen + 1) <= 1U) {
        ErrorDisconnect(slist);
        return 3;
    }
    result = 0;
    *(s32 *) (slist + 0x80) += recvLen;
    if ((*(s32 *) slist == 2) || (*(s32 *) (slist + 0x5C8) > 0)) {
        GOADecrypt(slist + 0x4BC, *(s32 *) (slist + 0x7C) + dataLen, *(s32 *) (slist + 0x80) - dataLen);
    }
    if (*(s32 *) slist == 3) {
        result = ProcessMainListData(slist);
    }
    if (result != 0) {
        return result;
    }
    if ((*(s32 *) slist == 2) && (*(s32 *) (slist + 0x80) > 0)) {
        return ProcessAdHocData(slist);
    }
    return 0;
}
