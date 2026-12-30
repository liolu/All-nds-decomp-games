#include "m2c.h"
typedef struct {
    u8 pad[0x1a0];
    s32 mode;
    u8 pad2[2];
    u8 flag;
} S;
S *DWCi_GetMatchWork(void);
s32 DWCi_IsFriendProfile(s32 x);
s32 DWCi_CheckFriendProfiles(s32 *arr, u32 n) {
    u32 i;
    if (DWCi_GetMatchWork()->flag != 0) {
        if (DWCi_GetMatchWork()->mode == 4) {
            return 1;
        }
    }
    for (i = 0; i < n; i++) {
        if (DWCi_IsFriendProfile(arr[i]) == 0) {
            return 0;
        }
        if (DWCi_GetMatchWork()->flag != 0) {
            if (DWCi_GetMatchWork()->mode == 1) {
                return 1;
            }
        }
    }
    return 1;
}
