/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_CleanupWcm(void);
void DWCi_NetCheck_Abort(void);
void DWCi_NetCheck_Destroy(void);
s32 DWCi_AC_CleanupSocket(void);

s32 DWCi_AC_CleanupStep(u8 *p) {
    s32 r;

    if (p[0] <= 10) {
        r = DWCi_AC_CleanupWcm();
        if (r == 1) {
            p[0] = 0;
            return 1;
        }
        if (r == -1) {
            p[0] = 18;
            return 1;
        }
    } else {
        if (p[0] == 14) {
            DWCi_NetCheck_Abort();
            DWCi_NetCheck_Destroy();
            p[0] = 12;
        } else if (p[0] < 18) {
            r = DWCi_AC_CleanupSocket();
            if (r == 1) {
                p[0] = 10;
            }
        }
    }
    return 0;
}
