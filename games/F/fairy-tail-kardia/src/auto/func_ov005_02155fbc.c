/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_02155f4c();                            /* extern */
extern s32 data_ov005_02158120;

void func_ov005_02155fbc(s32 arg0) {
    if (data_ov005_02158120 != 0) {
        return;
    }
    data_ov005_02158120 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_02155f4c();
}
