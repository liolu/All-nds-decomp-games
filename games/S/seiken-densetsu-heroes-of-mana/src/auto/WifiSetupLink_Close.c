/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 WifiSetupLink_PopEvent();
s32 WifiSetupLink_StartCleanup();
extern void (*sSetupFree)(s32);
extern s32 sLinkOpenBuf;

s32 WifiSetupLink_Close(void) {
    s32 event;
    s32 keepGoing;

    keepGoing = 1;
    if (WifiSetupLink_StartCleanup() != 0) {
        do {
            OS_Sleep(0xA);
            event = WifiSetupLink_PopEvent();
            if (event != 0) {
                do {
                    switch (event) {               /* irregular */
                        case 4:
                        case 5:
                            break;
                        case 20:
                            keepGoing = 0;
                            break;
                        default:
                            keepGoing = 0;
                            break;
                    }
                    event = WifiSetupLink_PopEvent();
                } while (event != 0);
            }
        } while (keepGoing != 0);
    }
    if (sLinkOpenBuf != 0) {
        sSetupFree(sLinkOpenBuf);
        sLinkOpenBuf = 0;
    }
    return 1;
}
