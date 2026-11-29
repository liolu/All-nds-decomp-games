/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0207119c(void *);
s32 func_ov123_02070d68(void *);
void func_ov123_02071dd0(s32);
void func_ov123_02070c08(void *);
s32 func_ov123_02070768(void *);

s32 func_ov123_020706cc(u8 *a) {
    if (func_ov123_0207119c(a) != 1) {
        return 1;
    }
    if (func_ov123_02070d68(a) != 0) {
        func_ov123_02071dd0(*(s32 *) (a + 0xc));
        func_ov123_02070c08(a);
        if (func_ov123_02070768(a) != 0) {
            return 1;
        }
    } else {
        if (func_ov123_0207119c(a) != 5) {
            return 1;
        }
        if (func_ov123_02070768(a) != 0) {
            return 1;
        }
        func_ov123_02070c08(a);
    }
    return 0;
}
