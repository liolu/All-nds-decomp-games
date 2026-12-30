#include "m2c.h"

s32 DWC_ReportFriendData(s32, s32);

void DWC_ReportUserData(s32 userData) {
    DWC_ReportFriendData(userData, userData + 4);
    DWC_ReportFriendData(userData, userData + 0x10);
}
