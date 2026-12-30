/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u64 a;
    u64 b;
    s32 c;
} Q;
void DWCi_BM_GetWiFiInfo(Q *);
s32 DWC_Auth_CheckWiFiIDNeedCreate(void) {
    Q q;
    DWCi_BM_GetWiFiInfo(&q);
    if (q.b == 0 && q.a == 0) {
        return 1;
    }
    return 0;
}
