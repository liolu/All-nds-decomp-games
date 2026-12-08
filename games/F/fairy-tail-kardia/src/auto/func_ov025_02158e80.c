/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov025_02158e10();                            /* extern */
extern s32 data_ov025_0215b640;

void func_ov025_02158e80(s32 arg0) {
    if (data_ov025_0215b640 != 0) {
        return;
    }
    data_ov025_0215b640 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov025_02158e10();
}
