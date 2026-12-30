/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void WcmWmReset(void);
void WcmSetPhase(s32);
void WcmNotify(s32, void *, s32, s32);
extern u8 *wcmWork2;
void WcmWmcbDisconnect(void *callback) {
    switch (*(u16 *) ((u8 *) callback + 2)) {
        case 0:
            if (*(s32 *) (wcmWork2 + 0x2260) == 0xC) {
                WcmSetPhase(0xA);
                WcmWmReset();
                return;
            }
            *(s16 *) (wcmWork2 + 0x2282) = 0;
            WcmSetPhase(3);
            WcmNotify(0, wcmWork2 + 0x2140, 0, 0x83D);
            return;
        case 1:
        case 3:
            WcmSetPhase(0xA);
            WcmWmReset();
            return;
        default:
        case 2:
        case 4:
            WcmSetPhase(0xB);
            WcmNotify(7, wcmWork2 + 0x2140, 0, 0x84F);
            return;
    }
}
