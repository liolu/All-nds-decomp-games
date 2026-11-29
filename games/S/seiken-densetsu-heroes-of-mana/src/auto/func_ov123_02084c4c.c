/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02083328(void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_02084dbc(void *);                    /* extern */
s32 func_ov123_02084e3c(void *, M2C_UNK, M2C_UNK, s32 *); /* extern */

s32 func_ov123_02084c4c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;

    if (func_ov123_02084e3c(arg0, 2, 0x47, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_ov123_02083328(arg0 + 0x50, arg1, 0x20);
    func_ov123_02083328(arg0 + 0x50, arg2, 0x20);
    if (func_ov123_02084dbc(arg0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    return 1;
}
