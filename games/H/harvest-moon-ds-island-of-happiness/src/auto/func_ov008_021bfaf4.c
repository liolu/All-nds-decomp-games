#include "m2c.h"

M2C_UNK func_ov008_021bfa04();                    /* extern */
M2C_UNK func_ov008_021bfa78();                      /* extern */
s32 func_ov008_021bfae4();                          /* extern */
extern s32 data_ov008_021fd3a4;

s32 func_ov008_021bfaf4(s32 arg0, s32 arg1) {
    u8 var_r3;

    var_r3 = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_ov008_021fd3a4 + (var_r3 * 4)), s32 *, 0x46C)) {
            var_r3 += 1;
            if ((s32) var_r3 < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_r3 >= arg1) {
        return 0;
    }
    func_ov008_021bfa04(M2C_FIELD((data_ov008_021fd3a4 + var_r3), u8 *, 0x648));
    func_ov008_021bfa78();
    return func_ov008_021bfae4();
}
