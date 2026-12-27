#include "m2c.h"

s32 func_ov008_021b9520();                          /* extern */
M2C_UNK func_ov008_021b95f0();          /* extern */

void func_ov008_021b96a8(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = func_ov008_021b9520() | 0x10;
    } else {
        var_r1 = func_ov008_021b9520() & ~0x10;
    }
    func_ov008_021b95f0(arg0, var_r1);
}
