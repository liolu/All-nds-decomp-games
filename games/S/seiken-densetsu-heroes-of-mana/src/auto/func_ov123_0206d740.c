/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_ov123_0206d5dc(void *);
s32 func_ov123_0206f234();
s32 func_ov123_0206d740(void *arg0, s16 arg1) {
    s32 ok;
    if (func_ov123_0206f234() != 0) {
        return -0x1C;
    }
    ok = 0;
    if (arg0 != NULL) {
        ok = (*(s16 *) ((u8 *) arg0 + 0x70) & 1) ? 1 : 0;
    }
    if (!ok) {
        return -0x27;
    }
    if (*(s16 *) ((u8 *) arg0 + 0x70) & 2) {
        return -7;
    }
    *(s16 *) ((u8 *) arg0 + 0x74) = arg1;
    if (*(s8 *) ((u8 *) arg0 + 0x73) != 1) {
        return 0;
    }
    return func_ov123_0206d5dc(arg0);
}
