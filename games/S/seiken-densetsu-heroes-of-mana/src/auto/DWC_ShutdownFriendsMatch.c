/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gpSetCallback(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gpProcess(void *);                /* extern */
M2C_UNK gpDestroy(void *);                /* extern */
M2C_UNK CloseStatsConnection();                      /* extern */
M2C_UNK gt2CloseSocket();                      /* extern */
M2C_UNK NNFreeNegotiateList();                      /* extern */
M2C_UNK qr2_shutdown();                      /* extern */
M2C_UNK ServerBrowserFree();                      /* extern */
M2C_UNK DWCi_ShutdownLogin();                      /* extern */
M2C_UNK DWCi_ShutdownFriend();                      /* extern */
M2C_UNK DWCi_ShutdownMatch();                      /* extern */
M2C_UNK DWCi_ShutdownTransport();                      /* extern */
extern void *data_ov123_020dcc20;

void DWC_ShutdownFriendsMatch(void) {
    if (data_ov123_020dcc20 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x364) != 0) {
        qr2_shutdown();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x364) = 0;
    }
    M2C_FIELD(data_ov123_020dcc20, s8 *, 0x36C) = 0;
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x438) != 0) {
        ServerBrowserFree();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x438) = 0;
    }
    NNFreeNegotiateList();
    CloseStatsConnection();
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x1C) != 0) {
        gpSetCallback(data_ov123_020dcc20 + 0x1C, 0, 0, 0);
        gpSetCallback(data_ov123_020dcc20 + 0x1C, 3, 0, 0);
        gpSetCallback(data_ov123_020dcc20 + 0x1C, 1, 0, 0);
        gpSetCallback(data_ov123_020dcc20 + 0x1C, 2, 0, 0);
        gpProcess(data_ov123_020dcc20 + 0x1C);
        gpDestroy(data_ov123_020dcc20 + 0x1C);
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x1C) = 0;
    }
    DWCi_ShutdownLogin();
    DWCi_ShutdownFriend();
    DWCi_ShutdownMatch();
    DWCi_ShutdownTransport();
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0) != 0) {
        gt2CloseSocket();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0) = 0;
    }
    data_ov123_020dcc20 = NULL;
}
