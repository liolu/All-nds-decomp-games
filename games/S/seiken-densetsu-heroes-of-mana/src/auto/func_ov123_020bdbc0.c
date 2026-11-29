#include "m2c.h"

M2C_UNK func_ov123_020bda94(s32, M2C_UNK *);        /* extern */
s32 func_ov123_020c6328(M2C_UNK *);                 /* extern */
s32 func_ov123_020c6394(M2C_UNK *);                 /* extern */

s32 func_ov123_020bdbc0(void) {
    u8 sp0[12];
    s32 var_r5;

    func_ov123_020bda94(1, sp0);
    if (func_ov123_020c6328(sp0) != 0) {
        return 1;
    }
    var_r5 = 2;
loop_3:
    func_ov123_020bda94(var_r5, sp0);
    if (func_ov123_020c6328(sp0) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 > 3) {
        func_ov123_020bda94(4, sp0);
        if (func_ov123_020c6394(sp0) != 0) {
            return 4;
        }
        return 0;
    }
    goto loop_3;
}
