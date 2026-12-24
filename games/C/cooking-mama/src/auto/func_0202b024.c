/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202c0ac(); /* extern */
extern s32 data_020d5290;
extern u32 data_020d5294;
extern s32 data_020d5298;
extern u32 data_020d529c;

u32 func_0202b024(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4) {
    u32 var_r4;

    var_r4 = data_020d529c + 0x2C;
    if (var_r4 != data_020d529c) {
    loop_2:
        if (data_020d5298 != var_r4) {
            if (var_r4 >= (u32) data_020d5294) {
                var_r4 = data_020d5298 - 0x2C;
                goto block_6;
            }
            if (*(M2C_UNK *) var_r4 != 0) {
                goto block_6;
            }
        } else {
        block_6:
            var_r4 += 0x2C;
            if (var_r4 != data_020d529c) {
                goto loop_2;
            }
        }
    }
    if (var_r4 == data_020d529c) {
        return 0U;
    }
    data_020d529c = var_r4;
    if ((u32) (arg0 - 3) <= 1U) {
        data_020d5290 += 1;
    }
    func_0202c0ac(arg0, var_r4, arg1, arg2, arg3, (s32) arg4);
    return var_r4;
}
