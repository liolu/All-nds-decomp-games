/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK PersistThink();                      /* extern */
s32 IsStatsConnected();                          /* extern */
s32 DWCi_IsError();                          /* extern */
s32 DWCi_GetPersCallbackLevel();                          /* extern */
M2C_UNK DWCi_EndUpdateServers();                      /* extern */
M2C_UNK DWCi_UpdateFriendReq(s32, s32);              /* extern */
s32 DWCi_GPProcess();                          /* extern */
extern void *data_ov123_020e18dc;

void DWCi_FriendProcess(void) {
    s32 *temp_r0;
    s32 temp_r0_2;
    u8 temp_r2;

    if (data_ov123_020e18dc == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e18dc, s32 *, 0x18) == 0) {
        return;
    }
    if (DWCi_IsError() != 0) {
        return;
    }
    if ((DWCi_GetPersCallbackLevel() != 0) || (IsStatsConnected() != 0)) {
        PersistThink();
    }
    temp_r0 = M2C_FIELD(data_ov123_020e18dc, s32 **, 4);
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        if (DWCi_GPProcess() != 0) {
            return;
        }
        if (M2C_FIELD(data_ov123_020e18dc, s32 *, 0) == 0) {
            return;
        }
        temp_r0_2 = M2C_FIELD(data_ov123_020e18dc, s32 *, 0x18);
        if (temp_r0_2 != 0) {
            temp_r2 = M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1E);
            if ((temp_r2 != 3) && ((u32) M2C_FIELD(data_ov123_020e18dc, u32 *, 8) > 7U)) {
                if ((u32) temp_r2 <= 1U) {
                    DWCi_UpdateFriendReq(temp_r0_2, M2C_FIELD(data_ov123_020e18dc, s32 *, 0x14));
                }
                if ((s32) M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1C) >= (s32) M2C_FIELD(data_ov123_020e18dc, s32 *, 0x14)) {
                    M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1E) = 3U;
                    M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1F) = (u8) (M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1F) + 1);
                }
            }
        }
        goto block_22;
    }
block_22:
    if ((u32) M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1F) < 2U) {
        return;
    }
    M2C_FIELD(data_ov123_020e18dc, u8 *, 0x1F) = 0U;
    DWCi_EndUpdateServers();
}
