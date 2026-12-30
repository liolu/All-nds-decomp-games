/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov123_020df160;
extern u8 WcmWmcbReset[];
extern s32 WM_Reset(void *);
extern void WcmSetPhase(s32);
extern void WcmNotify(s32, s32, s32, s32);

void WcmWmReset(void) {
    u8 *p = data_ov123_020df160;

    if (p[0x2000 + 0x26b] != 0) {
        return;
    }
    p[0x2000 + 0x26b] = 1;
    if (WM_Reset(WcmWmcbReset) == 2) {
        return;
    }
    WcmSetPhase(0xB);
    WcmNotify(7, 0, 0, 0x610);
}
