/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void DWCi_StopLogin(s32 a, s32 b);
void DWCi_StopMatching(s32 a, s32 b);
void DWCi_StopFriendProcess(s32 a, s32 b);

s32 DWCi_HandleGPError(s32 a) {
    s32 y;
    s32 x;

    if (a == 0) {
        return 0;
    }
    switch (a) {
        case 1:
            x = 9;
            y = -1;
            break;
        case 2:
            x = 9;
            y = -2;
            break;
        case 3:
            x = 6;
            y = -10;
            break;
        case 4:
            x = 6;
            y = -20;
            break;
    }
    switch (stpDwcCnt->state) {
        case 1:
            y += 0xffff11b8;
            DWCi_StopLogin(x, y);
            break;
        case 2:
            y += 0xffff11b8;
            if (stpDwcCnt->unk_9C < 1) {
                DWCi_StopLogin(x, y);
            }
            break;
        case 5:
            y += 0xfffec398;
            DWCi_StopMatching(x, y);
            break;
        case 4:
            y += 0xfffeeaa8;
            break;
        default:
            y += 0xfffe9c88;
            break;
    }
    DWCi_StopFriendProcess(x, y);
    return a;
}
