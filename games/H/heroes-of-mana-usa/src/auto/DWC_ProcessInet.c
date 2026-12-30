/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    s32 f0;
    u16 type;
    u16 f6;
} S;

s32 WCM_GetPhase();
s32 DWC_AC_Process();
extern S *data_ov123_020e170c;

void DWC_ProcessInet(void) {
    S *s = data_ov123_020e170c;
    u16 t;
    if (s == NULL) {
        return;
    }
    t = s->type;
    if (t == 2) {
        data_ov123_020e170c->f0 = DWC_AC_Process();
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
    data_ov123_020e170c->f6   = 0;
    data_ov123_020e170c->type = 6;
}
