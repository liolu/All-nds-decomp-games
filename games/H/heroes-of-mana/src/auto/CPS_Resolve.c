/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

extern u32 sDnsServers[];

s32 rawip(u8 *p, s32 *out);
s32 resolve_sub(u8 *p, u32 tbl, u16 v);

static inline u64 rnd(void) {
    sCpsRandContext.state = sCpsRandContext.mul * sCpsRandContext.state + sCpsRandContext.inc;
    return sCpsRandContext.state >> 32;
}

s32 CPS_Resolve(u8 *p) {
    u8 flags[2];
    s32 res;
    u16 val[2];
    s32 i;
    s32 k;

    val[0] = (rnd() << 16) >> 32;
    val[1] = (rnd() << 16) >> 32;
    if (rawip(p, &res) != 0) {
        return res;
    }
    i        = 0;
    flags[0] = 1;
    flags[1] = 1;
    for (; i < 3; i++) {
        for (k = 0; k < 2; k++) {
            if (flags[k] != 0) {
                res = resolve_sub(p, sDnsServers[k], val[k]);
                if (res != 0 && res != -1) {
                    goto end;
                }
                if (res == -1) {
                    flags[k] = 0;
                }
            }
        }
    }
end:
    if (res == -1) {
        res = 0;
    }
    return res;
}
