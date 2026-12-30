/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct G {
    u8 pad[0x1d];
    u8 flag;
} G;
extern G *data_ov123_020e18dc;
extern s32 DWCi_GetProfileIDFromList(s32);
extern s32 DWC_IsBuddyFriendData(u8 *);
extern void DWCi_DeleteFriendFromList(u8 *, s32, s32);
s32 DWCi_RefreshFriendListForth(u8 *a, s32 n, s32 k) {
    s32 i;
    s32 r;
    s32 pad;
    pad = n;
    for (i = 0; i < n; i++) {
        r = DWCi_GetProfileIDFromList(i);
        if (r != 0 && r == k) {
            if (DWC_IsBuddyFriendData(a + n * 12) != 0 && DWC_IsBuddyFriendData(a + i * 12) == 0) {
                DWCi_DeleteFriendFromList(a, i, n);
            } else {
                DWCi_DeleteFriendFromList(a, n, i);
            }
            data_ov123_020e18dc->flag = 1;
            return 1;
        }
    }
    return 0;
}
