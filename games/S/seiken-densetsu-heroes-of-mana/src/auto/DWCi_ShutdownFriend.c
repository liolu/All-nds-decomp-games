#include "m2c.h"

extern s32 stpFriendCnt;

void DWCi_ShutdownFriend(void) {
    stpFriendCnt = 0;
}
