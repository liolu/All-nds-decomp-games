/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021d5994();                            /* extern */
extern s32 data_ov005_021e0140;

void func_ov005_021d59e4(s32 arg0) {
    if (data_ov005_021e0140 != 0) {
        return;
    }
    data_ov005_021e0140 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021d5994();
}
