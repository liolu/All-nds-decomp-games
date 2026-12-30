/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 OS_GetProcMode();
extern s32 sMyIp;
extern s32 sSoclMyIp;
extern s32 sSoclDhcpFlags;

s32 SOCL_GetHostID(void) {
    if (sMyIp == 0) {
        if (((sSoclDhcpFlags & 3) == 1) && (OS_GetProcMode() != 0x12)) {
            OS_Sleep(0xA);
        }
    } else if (sSoclMyIp == 0) {
        sSoclMyIp = sMyIp;
    }
    return sMyIp;
}
