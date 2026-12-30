/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct R {
    s32 a;
    s32 b;
} R;
void DWCi_Acc_LoginIdToUserName(s32, s32, u8 *);
void DWC_FriendKeyToString(u8 *, s32, s32);
void DWC_IsBuddyFriendData(s32);
s32 DWCi_Acc_GetFlag_DataType(s32);
s64 DWCi_Acc_GetFriendKey(s32);

void DWC_ReportFriendData(u8 *arg0, s32 arg1) {
    u8 buf[0x24];
    s64 r;
    if (DWCi_Acc_GetFlag_DataType(arg1) == 3) {
        DWC_IsBuddyFriendData(arg1);
        return;
    }
    if (DWCi_Acc_GetFlag_DataType(arg1) == 2) {
        r = DWCi_Acc_GetFriendKey(arg1);
        DWC_FriendKeyToString(buf, (s32) r, (s32) (r >> 32));
        return;
    }
    if (DWCi_Acc_GetFlag_DataType(arg1) != 1) {
        return;
    }
    DWCi_Acc_LoginIdToUserName(arg1, *(s32 *) (arg0 + 0x24), buf + 0xd);
}
