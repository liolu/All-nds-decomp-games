/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Mgr;

s32 DWCi_CheckLogin(void);
s32 DWCi_GetUserData(void);
s32 DWC_GetGsProfileId(s32 a, s32 b);
s32 gpGetBuddyIndex(s32 a, s32 b, s32 *out);
s32 gpGetBuddyStatus(s32 a, s32 b, s32 c);
extern Mgr *data_ov123_020dcdb4;

typedef enum {
    B_FALSE,
    B_TRUE
} Bool;

Bool DWCi_GetFriendBuddyStatus(s32 arg0, s32 arg1) {
    s32 n;
    s32 l = 0;

    if (data_ov123_020dcdb4 == NULL || DWCi_CheckLogin() == 0) {
        return 0;
    }
    n = DWC_GetGsProfileId(DWCi_GetUserData(), arg0);
    if (n > 0 && gpGetBuddyIndex(data_ov123_020dcdb4->unk_4, n, &l) != 0) {
        return 0;
    }
    if (n <= 0 || l == -1) {
        return 0;
    }
    if (gpGetBuddyStatus(data_ov123_020dcdb4->unk_4, l, arg1) != 0) {
        return B_FALSE;
    }
    return B_TRUE;
}
