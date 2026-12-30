/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 p[0xd];
    u8 n;
    u8 q[0xe6];
    s32 k[0x77];
    u8 v[0x40];
} G;
extern G *DWCi_GetMatchWork(void);
u8 DWCi_GetAidFromProfile(s32 key, s32 b) {
    s32 i = (b == 0);
    if (i <= DWCi_GetMatchWork()->n) {
        do {
            if (key == DWCi_GetMatchWork()->k[i]) {
                return *(u8 *) ((u8 *) DWCi_GetMatchWork() + (i + 0x2d0));
            }
            i++;
        } while (i <= DWCi_GetMatchWork()->n);
    }
    return 0xff;
}
