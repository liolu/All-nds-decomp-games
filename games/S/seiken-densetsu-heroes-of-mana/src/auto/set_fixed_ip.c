/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_Sleep(s32);
u64 OS_GetTick(void);
void send_arprequest(s32);
void reset_network_vars(s32);
extern u8 sIpConflict;
extern void (*sDhcpCallback)(void);
extern s32 (*sLinkIsOn)(void);
extern s32 sMyIp;

void set_fixed_ip(void) {
    s32 t0;
    sDhcpCallback();
    if (sMyIp == 0) {
        return;
    }
    send_arprequest(sMyIp);
    OS_Sleep(0x64);
    send_arprequest(sMyIp);
    t0 = OS_GetTick() >> 16;
    while (sLinkIsOn() != 0 && (s32) (OS_GetTick() >> 16) - t0 < 0x17) {
        if (sIpConflict != 0) {
            reset_network_vars(4);
            return;
        }
        OS_Sleep(0x64);
    }
}
