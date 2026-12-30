/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "1.2/sp3" */
#include "m2c.h"
typedef struct {
    u8 pad[0x2fc];
    s32 a;
    u8 pad2[4];
    u8 ids[0x40];
    s32 n;
} G;
extern G *DWCi_GetMatchWork(void);
extern s32 DWCi_GetProfileIDFromList(s32);
s32 DWCi_IsFriendProfile(s32 want) {
    s32 i;
    s32 v;
    if (DWCi_GetMatchWork()->a == 0) {
        return 0;
    }
    for (i = 0; i < DWCi_GetMatchWork()->n; i++) {
        v = DWCi_GetProfileIDFromList(((u8 *) ((char *) DWCi_GetMatchWork() + i))[0x304]);
        if (v > 0 && v == want) {
            return 1;
        }
    }
    return 0;
}
