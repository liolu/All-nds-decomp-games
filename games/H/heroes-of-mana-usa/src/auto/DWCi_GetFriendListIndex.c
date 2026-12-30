/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetProfileIDFromList(s32);
extern u8 *stpFriendCnt;

s32 DWCi_GetFriendListIndex(s32 a) {
    s32 i;

    if (stpFriendCnt == NULL || a == 0) {
        return -1;
    }
    for (i = 0; i < *(s32 *) (stpFriendCnt + 0x14); i++) {
        if (a == DWCi_GetProfileIDFromList(i)) {
            return i;
        }
    }
    return -1;
}
