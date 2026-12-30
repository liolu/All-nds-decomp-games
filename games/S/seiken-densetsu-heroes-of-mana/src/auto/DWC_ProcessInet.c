/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    s32 f0;
    u16 type;
    u16 f6;
} S;

s32 WCM_GetPhase();
s32 DWC_AC_Process();
extern S *data_ov123_020dcc04;

void DWC_ProcessInet(void) {
    S *s = data_ov123_020dcc04;
    u16 t;
    if (s == NULL) {
        return;
    }
    t = s->type;
    if (t == 2) {
        data_ov123_020dcc04->f0 = DWC_AC_Process();
        return;
    }
    if (t != 4) {
        return;
    }
    if (s->f6 == 0) {
        return;
    }
    if (WCM_GetPhase() == 9) {
        return;
    }
    data_ov123_020dcc04->f6   = 0;
    data_ov123_020dcc04->type = 6;
}
