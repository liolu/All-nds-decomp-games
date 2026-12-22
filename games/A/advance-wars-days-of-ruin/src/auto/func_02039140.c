#include "m2c.h"

M2C_UNK func_02039050();                          /* extern */
M2C_UNK func_020390c4();                            /* extern */
s32 func_02039130();                                /* extern */
extern s32 data_0213d1f8;

s32 func_02039140(s32 arg0, s32 arg1) {
    u8 var_r3;

    var_r3 = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_0213d1f8 + (var_r3 * 4)), s32 *, 0x468)) {
            var_r3 += 1;
            if ((s32) var_r3 < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_r3 >= arg1) {
        return 0;
    }
    func_02039050(M2C_FIELD((data_0213d1f8 + var_r3), u8 *, 0x644));
    func_020390c4();
    return func_02039130();
}
