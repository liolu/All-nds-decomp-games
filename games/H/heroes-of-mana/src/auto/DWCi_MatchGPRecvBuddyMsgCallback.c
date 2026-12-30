/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetCommandField(void *buf, u8 *p, s32 i);
s32 strtoul(void *buf, s32 a, s32 b);
void DWCi_ProcessRecvMatchCommand(u8 c, s32 v, s32 a, s32 b, s32 *arr, s32 n);

void DWCi_MatchGPRecvBuddyMsgCallback(s32 unused, s32 profileId, u8 *message) {
    u8 buf[16];
    s32 arr[128];
    s32 i;

    i = 0;
    for (;;) {
        if (DWCi_GetCommandField(buf, message + 1, i) == -1) {
            break;
        }
        arr[i] = strtoul(buf, 0, 10);
        i++;
        if (i >= 0x80) {
            break;
        }
    }
    DWCi_ProcessRecvMatchCommand(*message, profileId, 0, 0, arr, i);
}
