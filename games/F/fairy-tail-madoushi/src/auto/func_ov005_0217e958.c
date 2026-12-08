/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0217e904();                            /* extern */
extern s32 data_ov005_021defe4;

void func_ov005_0217e958(s32 arg0) {
    if (data_ov005_021defe4 != 0) {
        return;
    }
    data_ov005_021defe4 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0217e904();
}
