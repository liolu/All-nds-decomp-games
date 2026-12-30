/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_SetGPStatus(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 DWCi_GetFriendListIndex(s32);                       /* extern */
void *DWCi_GetMatchWork();                        /* extern */
s32 DWCi_HandleGPError_Match();                          /* extern */
M2C_UNK DWCi_CloseMatching();                      /* extern */
extern M2C_UNK data_ov123_020dd3f4;

void DWCi_FinishCancelMatching(void) {
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 temp_r4;
    void *temp_r5;

    DWCi_SetGPStatus(1, &data_ov123_020dd3f4, 0);
    if (DWCi_HandleGPError_Match() != 0) {
        return;
    }
    DWCi_CloseMatching();
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) != 0) {
        var_r6 = 1;
    } else if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    temp_r5 = DWCi_GetMatchWork();
    temp_r4 = DWCi_GetFriendListIndex(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C));
    M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(0, 1, var_r7, var_r6, temp_r4, M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x468));
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A9) = 0;
}
