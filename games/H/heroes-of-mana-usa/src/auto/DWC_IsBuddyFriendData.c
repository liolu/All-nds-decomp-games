#include "m2c.h"

s32 DWCi_Acc_GetFlag_DataType();
s32 DWCi_Acc_GetFlags(s32);

s32 DWC_IsBuddyFriendData(s32 friendData) {
    s32 isBuddy;

    if (DWCi_Acc_GetFlag_DataType() == 3) {
        if ((DWCi_Acc_GetFlags(friendData) & 4) == 4) {
            isBuddy = 1;
        } else {
            isBuddy = 0;
        }
        return isBuddy;
    }
    return 0;
}
