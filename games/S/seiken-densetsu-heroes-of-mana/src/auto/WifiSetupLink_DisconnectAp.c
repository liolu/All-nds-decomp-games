/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_Sleep(s32);
s32 SOC_Cleanup();
s32 WifiSetupLink_PopEvent();
s32 WifiSetupLink_StartDisconnect();
extern s32 sLinkSocStarted;
extern s32 sLinkSocStarted2;

void WifiSetupLink_DisconnectAp(void) {
    s32 event;
    s32 keepGoing;

    keepGoing = 1;
    if (sLinkSocStarted != 0) {
        if (WifiSetupLink_StartDisconnect() != 0) {
            do {
                OS_Sleep(0xA);
                event = WifiSetupLink_PopEvent();
                if (event != 0) {
                    do {
                        switch (event) {           /* irregular */
                            case 4:
                            case 5:
                                break;
                            case 14:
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
        sLinkSocStarted = 0;
    }
    if (sLinkSocStarted2 != 0) {
        sLinkSocStarted2 = 0;
        SOC_Cleanup();
    }
}
