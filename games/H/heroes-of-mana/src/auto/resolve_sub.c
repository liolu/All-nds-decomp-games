/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void CPS_SocUse(void);
void CPS_SocDatagramMode(void);
void CPS_SocBind(s16, u16, s32);
s32 resolve_common(s32, s32, s32, s32, s32);
void CPS_SocRelease(void);

s32 resolve_sub(s32 a, s32 b, s32 c) {
    s32 r;
    if (b == 0) {
        return -1;
    }
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0, 0x35, b);
    r = resolve_common(a, 1, c, 0, 0);
    CPS_SocRelease();
    return r;
}
