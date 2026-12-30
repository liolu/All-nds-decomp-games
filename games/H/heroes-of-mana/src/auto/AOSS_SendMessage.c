/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_AstsRestartReq(s32, s32, s32);             /* extern */
s32 AOSS_AstsSetSecureReq(s32, s32, s32);             /* extern */
s32 AOSS_AstsSetInitReq(s32, s32, s32);             /* extern */
M2C_UNK AOSS_StatusExclusion(s32);                   /* extern */

s32 AOSS_SendMessage(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg0) {                                 /* irregular */
        case 0:
            AOSS_StatusExclusion(2);
            return AOSS_AstsSetInitReq(arg1, arg2, arg3);
        case 1:
            AOSS_StatusExclusion(3);
            return AOSS_AstsSetSecureReq(arg1, arg2, arg3);
        case 2:
            AOSS_StatusExclusion(5);
            return AOSS_AstsRestartReq(arg1, arg2, arg3);
        default:
            return -1;
    }
}
