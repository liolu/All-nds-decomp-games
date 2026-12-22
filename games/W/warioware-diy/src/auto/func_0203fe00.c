/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();             /* extern */
s32 func_0200eed4();                             /* extern */

void func_0203fe00(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;

    if (func_0200eed4(arg0 + 0x8804) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0200ea20(arg0 + 0x9254, var_r1);
    if (((M2C_FIELD(arg0, s32 *, 0x9998) - 1) * -0xD8) != func_0200eed4(arg0 + 0x8804)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0200ea20(arg0 + 0x93C4, var_r1_2);
}
