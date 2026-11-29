/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02076288(s32, M2C_UNK *, s32 *);     /* extern */
s32 func_ov123_02077280();                          /* extern */
extern M2C_UNK func_ov123_020864d0;

s32 func_ov123_02086494(void *arg0) {
    s32 sp0;

    sp0 = func_ov123_02077280();
    if (func_ov123_02076288(M2C_FIELD(arg0, s32 *, 0xC), &func_ov123_020864d0, &sp0) == 0) {
        return 1;
    }
    return 0;
}
