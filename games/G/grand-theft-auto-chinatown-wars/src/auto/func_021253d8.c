/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135a00();
s32 func_021254a0();
extern void *data_02170a10;
extern s32 data_021f380c;
extern M2C_UNK data_021f3810;
s32 func_021253d8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r4;
    s32 var_r5;
    var_r4  = arg0;
    temp_r5 = ((var_r4 * 4) + 3) & (~3);
    var_r5  = (0x2C * var_r4) + 3;
    temp_r0 = (*((s32(**)(s32))(((s8 *) data_02170a10) + 0x18)))((var_r5 & (~3)) + temp_r5);
    if (temp_r0 == 0) {
        return -1;
    }
    func_02135a00((s32) (&data_021f3810), temp_r0, var_r4);
    var_r5 = temp_r0 + temp_r5;
    if (var_r4 > 0) {
        do {
            func_021254a0(var_r5);
            var_r4 -= 1;
            var_r5 += 0x2C;
        } while (var_r4 > 0);
    }
    data_021f380c = temp_r0;
    return 0;
}
