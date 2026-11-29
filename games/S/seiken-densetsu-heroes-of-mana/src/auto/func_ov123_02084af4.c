/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02083328(s32, M2C_UNK, s32);     /* extern */
s32 func_ov123_02084dbc(s32);                       /* extern */
s32 func_ov123_02084e3c(s32, M2C_UNK, s32, s32 *);  /* extern */

s32 func_ov123_02084af4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0;

    if (func_ov123_02084e3c(arg0, 5, arg2 + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_ov123_02083328(arg0 + 0x50, arg1, arg2);
    if (func_ov123_02084dbc(arg0) != 0) {
        return 1;
    }
    return 0;
}
