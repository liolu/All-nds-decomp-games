#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
typedef struct {
    P a;
    P b;
    s32 pad;
} R;
extern void DWCi_BM_GetWiFiInfo(R *q);
extern s32 DWCi_BM_SetWiFiInfo(R *q, s32 b);
s32 DWCi_AUTH_UpDateWiFiID(R *q, s32 b) {
    R t;
    DWCi_BM_GetWiFiInfo(&t);
    *(long long *) &q->a = *(long long *) &q->b;
    *(long long *) &q->b = *(long long *) &t.b;
    return DWCi_BM_SetWiFiInfo(q, b) != 0;
}
