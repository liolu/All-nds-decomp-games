/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 gpSetCallback(void *, s32, s32, s32);
s32 gpProcess(void *);
s32 gpDestroy(void *);
s32 CloseStatsConnection();
s32 gt2CloseSocket();
s32 NNFreeNegotiateList();
s32 qr2_shutdown();
s32 ServerBrowserFree();
s32 DWCi_ShutdownLogin();
s32 DWCi_ShutdownFriend();
s32 DWCi_ShutdownMatch();
s32 DWCi_ShutdownTransport();

void DWC_ShutdownFriendsMatch(void) {
    if (((u8 *) stpDwcCnt) == NULL) {
        return;
    }
    if (stpDwcCnt->unk_364 != 0) {
        qr2_shutdown();
        stpDwcCnt->unk_364 = 0;
    }
    stpDwcCnt->unk_36C = 0;
    if (stpDwcCnt->unk_438 != 0) {
        ServerBrowserFree();
        stpDwcCnt->unk_438 = 0;
    }
    NNFreeNegotiateList();
    CloseStatsConnection();
    if (stpDwcCnt->unk_1C != 0) {
        gpSetCallback(((u8 *) stpDwcCnt) + 0x1C, 0, 0, 0);
        gpSetCallback(((u8 *) stpDwcCnt) + 0x1C, 3, 0, 0);
        gpSetCallback(((u8 *) stpDwcCnt) + 0x1C, 1, 0, 0);
        gpSetCallback(((u8 *) stpDwcCnt) + 0x1C, 2, 0, 0);
        gpProcess(((u8 *) stpDwcCnt) + 0x1C);
        gpDestroy(((u8 *) stpDwcCnt) + 0x1C);
        stpDwcCnt->unk_1C = 0;
    }
    DWCi_ShutdownLogin();
    DWCi_ShutdownFriend();
    DWCi_ShutdownMatch();
    DWCi_ShutdownTransport();
    if (stpDwcCnt->gt2Socket != 0) {
        gt2CloseSocket();
        stpDwcCnt->gt2Socket = 0;
    }
    stpDwcCnt = NULL;
}
