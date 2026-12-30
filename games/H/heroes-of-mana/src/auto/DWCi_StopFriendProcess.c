/* compiler: 1.2/sp3 */
#include "m2c.h"

void DWCi_SetError(s32, s32);
void DWCi_CloseFriendProcess(void);
extern u8 *data_ov123_020e18dc;

void DWCi_StopFriendProcess(s32 a, s32 b) {
    u8 *g;
    void (*fn)(s32, s32, s32);

    if (data_ov123_020e18dc == NULL) {
        return;
    }
    if (a == 0) {
        return;
    }
    DWCi_SetError(a, b);
    g = data_ov123_020e18dc;
    if (*(s32 *) g != 0) {
        if (*(s32 *) g != 2) {
            fn = *(void (**)(s32, s32, s32))(g + 0x2c);
            fn(a, g[0x1d], *(s32 *) (g + 0x30));
        }
    }
    DWCi_CloseFriendProcess();
}
