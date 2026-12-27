/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02054414(); /* extern */
M2C_UNK func_02054480();       /* extern */
M2C_UNK func_0208c154();       /* extern */
s32 func_0208c7f4();                         /* extern */
extern M2C_UNK data_ov002_021d4024;
extern M2C_UNK data_ov002_021d4028;

void func_ov002_021a0104(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r7;
    u32 var_r2;

    var_r7 = -1;
    var_r2 = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_ov002_021d4024 + (var_r2 * 8)))) {
        var_r7 = *((M2C_UNK *) ((s8 *) &data_ov002_021d4028 + (var_r2 * 8)));
    } else {
        var_r2 += 1;
        if (var_r2 < 9U) {
            goto loop_1;
        }
    }
    temp_r0 = func_0208c7f4(arg0);
    func_02054414(temp_r0, 0, 0x14, 0x14, var_r7);
    func_02054480(temp_r0, 0, 1);
    func_0208c154(arg0, arg1, 0x87);
}
