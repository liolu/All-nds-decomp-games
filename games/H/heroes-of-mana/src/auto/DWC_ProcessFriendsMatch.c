/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 GSIAvailableCheckThink();
void gpSetCallback(void *, s32, void *, s32);
void gpInitialize(void *, s32, s32);
void qr2_shutdown();
s32 DWCi_IsError();
s32 DWC_UpdateConnection();
s32 DWCi_HandleGPError();
void DWCi_SetState(s32);
void DWCs_ForceShutdown();
void DWCi_StopLogin(s32, s32);
void DWCi_LoginProcess();
void DWCi_LoginAsync();
void DWCi_FriendProcess();
void DWCi_MatchProcess(s32);
void DWCi_TransportProcess();
extern u8 *data_ov123_020e1748;
extern u8 DWCi_GPRecvBuddyMessageCallback;
extern u8 DWCi_GPErrorCallback;
extern u8 DWCi_GPRecvBuddyStatusCallback;
extern u8 DWCi_GPRecvBuddyRequestCallback;

void DWC_ProcessFriendsMatch(void) {
    if (DWC_UpdateConnection() != 0) {
        DWCs_ForceShutdown();
    }
    if (data_ov123_020e1748 == NULL) {
        return;
    }
    if (*(u32 *) (data_ov123_020e1748 + 0x24) == 0) {
        return;
    }
    if (DWCi_IsError() != 0) {
        return;
    }
    switch (*(u32 *) (data_ov123_020e1748 + 0x24)) {
        case 1:
            switch (GSIAvailableCheckThink()) {
                case 1:
                    gpInitialize(data_ov123_020e1748 + 0x1C, *(s32 *) (data_ov123_020e1748 + 0xA0), 0);
                    if (DWCi_HandleGPError() != 0) {
                        return;
                    }
                    gpSetCallback(data_ov123_020e1748 + 0x1C, 0, &DWCi_GPErrorCallback, 0);
                    if (DWCi_HandleGPError() != 0) {
                        return;
                    }
                    gpSetCallback(data_ov123_020e1748 + 0x1C, 3, &DWCi_GPRecvBuddyMessageCallback, 0);
                    if (DWCi_HandleGPError() != 0) {
                        return;
                    }
                    gpSetCallback(data_ov123_020e1748 + 0x1C, 1, &DWCi_GPRecvBuddyRequestCallback, 0);
                    if (DWCi_HandleGPError() != 0) {
                        return;
                    }
                    gpSetCallback(data_ov123_020e1748 + 0x1C, 2, &DWCi_GPRecvBuddyStatusCallback, 0);
                    if (DWCi_HandleGPError() != 0) {
                        return;
                    }
                    DWCi_SetState(2);
                    DWCi_LoginAsync();
                    break;
                case 2:
                    DWCi_StopLogin(3, 0xFFFFB172);
                    return;
                case 3:
                    DWCi_StopLogin(4, 0xFFFFB17B);
                    return;
            }
            break;
        case 2:
            DWCi_LoginProcess();
            break;
        case 3:
        case 4:
            DWCi_FriendProcess();
            DWCi_MatchProcess(0);
            break;
        case 5:
            DWCi_MatchProcess(1);
            DWCi_FriendProcess();
            break;
        case 6:
            DWCi_TransportProcess();
            DWCi_FriendProcess();
            if (*(volatile u8 *) (data_ov123_020e1748 + 0x369) == 2 || *(volatile u8 *) (data_ov123_020e1748 + 0x369) == 3) {
                DWCi_MatchProcess(1);
            } else if (*(s32 *) data_ov123_020e1748 != 0) {
                DWCi_MatchProcess(0);
            }
            break;
    }
    if (data_ov123_020e1748[0x36C] != 1) {
        return;
    }
    if (*(s32 *) (data_ov123_020e1748 + 0x364) != 0) {
        qr2_shutdown();
        *(s32 *) (data_ov123_020e1748 + 0x364) = 0;
    }
    data_ov123_020e1748[0x36C] = 0;
}
