#include "m2c.h"

s32 WifiSetupMbParent_FindAid(s32);                       /* extern */
s32 DWCi_MOV_MBP_GetChildInfo();                          /* extern */
extern s32 data_ov123_020dfbcc;

s32 WifiSetupShare_JudgeChild(s32 arg0) {
    s32 temp_r0;

    temp_r0 = WifiSetupMbParent_FindAid(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_ov123_020dfbcc + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = DWCi_MOV_MBP_GetChildInfo();
    return 1;
}
