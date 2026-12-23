/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e57d0();                          /* extern */
M2C_UNK func_020e581c();                            /* extern */
s32 func_020e5868();                                /* extern */
extern s32 data_0215fe70;

s32 func_020e5874(s32 arg0, s32 arg1) {
    u8 var_r2;

    var_r2 = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_0215fe70 + (var_r2 * 4)), s32 *, 0x46C)) {
            var_r2 += 1;
            if ((s32) var_r2 < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_r2 >= arg1) {
        return 0;
    }
    func_020e57d0(M2C_FIELD((data_0215fe70 + var_r2), u8 *, 0x648));
    func_020e581c();
    return func_020e5868();
}
