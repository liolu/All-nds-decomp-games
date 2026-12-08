/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021b1b3c();                            /* extern */
extern s32 data_ov005_021dfd18;

void func_ov005_021b1b90(s32 arg0) {
    if (data_ov005_021dfd18 != 0) {
        return;
    }
    data_ov005_021dfd18 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021b1b3c();
}
