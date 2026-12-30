/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 recv(s32, s32, s32, s32);
s32 CanReceiveOnSocket(s32);
void GOADecrypt(void *, s32, s32);
s32 ProcessAdHocData(void *);
s32 ProcessMainListData(void *);
void ErrorDisconnect(void *);
s32 ProcessIncomingData(u8 *arg0) {
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (CanReceiveOnSocket(*(s32 *) (arg0 + 0x4B0)) == 0) {
        return 0;
    }
    temp_r4 = *(s32 *) (arg0 + 0x80);
    temp_r0 = recv(*(s32 *) (arg0 + 0x4B0), *(s32 *) (arg0 + 0x7C) + temp_r4, 0x1000 - temp_r4, 0);
    if ((u32) (temp_r0 + 1) <= 1U) {
        ErrorDisconnect(arg0);
        return 3;
    }
    var_r5                 = 0;
    *(s32 *) (arg0 + 0x80) = *(s32 *) (arg0 + 0x80) + temp_r0;
    if ((*(s32 *) arg0 == 2) || (*(s32 *) (arg0 + 0x5C8) > 0)) {
        GOADecrypt(arg0 + 0x4BC, *(s32 *) (arg0 + 0x7C) + temp_r4, *(s32 *) (arg0 + 0x80) - temp_r4);
    }
    if (*(s32 *) arg0 == 3) {
        var_r5 = ProcessMainListData(arg0);
    }
    if (var_r5 != 0) {
        return var_r5;
    }
    if ((*(s32 *) arg0 == 2) && (*(s32 *) (arg0 + 0x80) > 0)) {
        return ProcessAdHocData(arg0);
    }
    return 0;
}
