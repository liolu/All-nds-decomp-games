/* compiler: 1.2/sp2p3 -thumb -flag no-opt_propagation */
#include "m2c.h"
#include "ov123.h"

void OS_Sleep(s32);
s32 WifiSetupLink_PopEvent(void);
void WifiSetupLink_ClearEvents(void);
s32 WifiSetupLink_Init(void (*)(s32), s32, s32);
void WifiSetupLink_PushEvent(s32);

s32 WifiSetupLink_Open(s32 arg0) {
    s32 n;
    s32 p;
    s32 m;
    u32 q;
    u32 end;
    s32 ev;
    s32 loop;
    s32 ret;

    loop                = 1;
    data_ov123_020e3080 = arg0;
    WifiSetupLink_ClearEvents();
    n                   = arg0 * 0xD0;
    p                   = data_ov123_020e3014(n + 0x24D0 + arg0 * 0xC0);
    data_ov123_020e3064 = p;
    if (p == 0) {
        return -1;
    }
    m                   = 0x1F;
    q                   = (p + m) & ~0x1F;
    data_ov123_020e3050 = q;
    end                 = q + (n + 0x2490);
    data_ov123_020e306c = (end + m) & ~0x1F;
    if (WifiSetupLink_Init(WifiSetupLink_PushEvent, q, n + 0x2490) == 0) {
        return -2;
    }
    do {
        OS_Sleep(0xA);
        ev = WifiSetupLink_PopEvent();
        if (ev != 0) {
            do {
                switch (ev) {
                    case 4:
                    case 5:
                        break;
                    case 6:
                        loop = 0;
                        ret  = 1;
                        break;
                    default:
                        loop = 0;
                        ret  = -2;
                        break;
                }
                ev = WifiSetupLink_PopEvent();
            } while (ev != 0);
        }
    } while (loop != 0);
    return ret;
}
