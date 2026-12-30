#include "m2c.h"

s32 DWC_GetFriendStatusSC(s32, s32, s32, s32);

void DWC_GetFriendStatus(s32 friendData, s32 statusString) {
    DWC_GetFriendStatusSC(friendData, 0, 0, statusString);
}
