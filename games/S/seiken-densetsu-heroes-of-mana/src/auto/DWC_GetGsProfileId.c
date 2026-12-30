#include "m2c.h"

s32 DWCi_Acc_GetFlag_DataType(s32);
s64 DWCi_Acc_GetFriendKey(s32);
s32 DWC_Acc_CheckFriendKey(s64, s32);
s32 DWC_Acc_FriendKeyToGsProfileId(s64, s32);
s32 DWCi_Acc_GetGsProfileId(s32);

s32 DWC_GetGsProfileId(u8 *userData, s32 friendData) {
    s64 v;
    switch (DWCi_Acc_GetFlag_DataType(friendData)) {
        case 2:
            v = DWCi_Acc_GetFriendKey(friendData);
            if (DWC_Acc_CheckFriendKey(v, *(s32 *) (userData + 0x24)) == 0) {
                return 0;
            }
            return DWC_Acc_FriendKeyToGsProfileId(v, *(s32 *) (userData + 0x24));
        case 3:
            return DWCi_Acc_GetGsProfileId(friendData);
        case 1:
            return -1;
        default:
            return 0;
    }
}
