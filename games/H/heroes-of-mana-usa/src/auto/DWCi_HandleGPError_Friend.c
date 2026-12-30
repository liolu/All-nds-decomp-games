/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_StopFriendProcess(u32, s32);

u32 DWCi_HandleGPError_Friend(u32 gpResult, void *unused, s32 code) {
    s32 errorCode;
    u32 result;
    u32 dwcError;

    dwcError  = gpResult;
    errorCode = code;
    result    = dwcError;
    if (result == 0) {
        return 0U;
    }
    switch (result) {
        default:
            break;
        case 1:
            dwcError  = 9;
            errorCode = -1;
            break;
        case 2:
            dwcError  = 9;
            errorCode = -2;
            break;
        case 3:
            dwcError  = 6;
            errorCode = -0xA;
            break;
        case 4:
            dwcError  = 6;
            errorCode = -0x14;
            break;
    }
    DWCi_StopFriendProcess(dwcError, errorCode + 0xFFFEEAA8);
    return result;
}
