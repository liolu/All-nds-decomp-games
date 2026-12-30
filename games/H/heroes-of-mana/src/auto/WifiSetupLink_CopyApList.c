/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MIi_CpuCopy32(s32, s32, s32);
s32 WCM_PointApList(u16);
s32 WCM_LockApList(s32);
s32 WCM_CountApList();

s32 WifiSetupLink_CopyApList(s32 dst, s32 maxCount) {
    s32 apCount;
    s32 i;
    s32 out;

    out = dst;
    WCM_LockApList(1);
    apCount = WCM_CountApList();
    if (apCount > 0) {
        i = 0;
        if (apCount > 0) {
        loop_2:
            if (i < maxCount) {
                MIi_CpuCopy32(WCM_PointApList((u16) i), out, 0xC0);
                i += 1;
                out += 0xC0;
                if (i < apCount) {
                    goto loop_2;
                }
            }
        }
    }
    WCM_LockApList(0);
    return apCount;
}
