/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_StopMatching(u32, s32);

u32 DWCi_HandleSBError(u32 sbError, void *unused, s32 code) {
    s32 errorCode;
    u32 result;
    u32 dwcError;

    dwcError  = sbError;
    errorCode = code;
    result    = dwcError;
    if (result == 0) {
        return 0U;
    }
    switch (result) {
        default:
            break;
        case 1:
            dwcError  = 6;
            errorCode = -0x32;
            break;
        case 2:
            dwcError  = 6;
            errorCode = -0x1E;
            break;
        case 3:
            dwcError  = 6;
            errorCode = -0x14;
            break;
        case 4:
            dwcError  = 6;
            errorCode = -0x28;
            break;
        case 5:
            dwcError  = 9;
            errorCode = -1;
            break;
        case 6:
            dwcError  = 9;
            errorCode = -2;
            break;
    }
    DWCi_StopMatching(dwcError, errorCode + 0xFFFEB3F8);
    return result;
}
