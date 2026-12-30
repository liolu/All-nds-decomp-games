/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWC_Acc_CheckFriendKey(void);

s32 DWC_Acc_FriendKeyToGsProfileId(s32 a) {
    if (DWC_Acc_CheckFriendKey() != 0) {
        return (s32) ((u64) a & 0xFFFFFFFFULL);
    }
    return 0;
}
