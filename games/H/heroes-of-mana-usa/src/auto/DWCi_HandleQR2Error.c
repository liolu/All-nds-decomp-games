/* compiler: 1.2/sp3 */
#include "m2c.h"
void DWCi_SetError(s32, s32);
s32 DWCi_GetState(void);
void DWCi_StopLogin(s32, s32);
void DWCi_StopFriendProcess(s32, s32);
void DWCi_StopMatching(s32, s32);
u32 DWCi_HandleQR2Error(u32 qr2Error) {
    s32 b;
    s32 a;
    if (qr2Error == 0) {
        return 0U;
    }
    switch (qr2Error) {
        case 1:
            a = 6;
            b = -0x32;
            break;
        case 2:
            a = 6;
            b = -0x3C;
            break;
        case 3:
            a = 6;
            b = -0x1E;
            break;
        case 4:
            a = 6;
            b = -0x50;
            break;
        case 5:
            a = 6;
            b = -0x14;
            break;
    }
    switch (DWCi_GetState()) {
        case 2:
            DWCi_StopLogin(a, b - 0xFA00);
            break;
        case 4:
            DWCi_StopFriendProcess(a, b - 0x12110);
            break;
        case 5:
            DWCi_StopMatching(a, b - 0x14820);
            break;
        default:
            DWCi_SetError(a, b - 0x16F30);
            break;
    }
    return qr2Error;
}
