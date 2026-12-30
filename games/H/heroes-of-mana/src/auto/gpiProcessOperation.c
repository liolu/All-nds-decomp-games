/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct P {
    s32 k;
    u8 pad[0x18];
    s32 r;
} P;
extern u8 data_ov123_020daaa0[];
extern u8 data_ov123_020daae8[];
extern u8 data_ov123_020daaec[];
s32 gpiProcessConnect(s32, void *, s32);
s32 gpiProcessGetInfo(s32, void *, s32);
s32 gpiProcessNewProfile(s32, void *, s32);
s32 gpiProcessRegisterUniqueNick(s32, void *, s32);
void gsDebugFormat(s32, void *, s32);
void __msl_assertion_failed(void *, void *, s32, s32);

s32 gpiProcessOperation(s32 a, P *p, s32 c) {
    u32 t = p->k;
    s32 r = 0;
    switch (t) {
        case 0:
            r = gpiProcessConnect(a, p, c);
            break;
        case 1:
            r = gpiProcessNewProfile(a, p, c);
            break;
        case 2:
            r = gpiProcessGetInfo(a, p, c);
            break;
        case 4:
            r = gpiProcessRegisterUniqueNick(a, p, c);
            break;
        default:
            gsDebugFormat(a, data_ov123_020daaa0, t);
            __msl_assertion_failed(data_ov123_020daae8, data_ov123_020daaec, 0, 0x146);
            break;
    }
    if (r != 0) {
        p->r = r;
    }
    return r;
}
