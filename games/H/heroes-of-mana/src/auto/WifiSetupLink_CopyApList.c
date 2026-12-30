/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK MIi_CpuCopy32(s32, s32, s32);               /* extern */
s32 WCM_PointApList(u16);                       /* extern */
M2C_UNK WCM_LockApList(s32);                   /* extern */
s32 WCM_CountApList();                          /* extern */

s32 WifiSetupLink_CopyApList(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    WCM_LockApList(1);
    temp_r0 = WCM_CountApList();
    if (temp_r0 > 0) {
        var_r4 = 0;
        if (temp_r0 > 0) {
        loop_2:
            if (var_r4 < arg1) {
                MIi_CpuCopy32(WCM_PointApList((u16) var_r4), var_r5, 0xC0);
                var_r4 += 1;
                var_r5 += 0xC0;
                if (var_r4 < temp_r0) {
                    goto loop_2;
                }
            }
        }
    }
    WCM_LockApList(0);
    return temp_r0;
}
