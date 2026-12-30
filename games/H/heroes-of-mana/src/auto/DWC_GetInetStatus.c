/* compiler: 1.2/sp3 */
/* near start: 11 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u8 pad[4];
    u16 state;
    u16 flag;
} St;

extern St *data_ov123_020e172c;
extern s32 DWC_AC_GetStatus(void);
extern void DWCi_SetError(s32, s32);

s32 DWC_GetInetStatus(void) {
    s32 r;
    u16 v;
    if (data_ov123_020e172c == 0) {
        return 0;
    }
    v = data_ov123_020e172c->state;
    if (v == 1) {
        return v;
    }
    r = DWC_AC_GetStatus();
    if (r == 5) {
        v                          = 4;
        data_ov123_020e172c->state = v;
        data_ov123_020e172c->flag  = 1;
        return v;
    }
    if (r < 0) {
        if (r >= -10) {
            DWCi_SetError(9, r - 0x2bc);
            v                          = 8;
            data_ov123_020e172c->state = v;
        } else {
            DWCi_SetError(5, r);
            v                          = 7;
            data_ov123_020e172c->state = v;
        }
        return v;
    }
    return 2;
}
