/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021c35e8();                            /* extern */
extern s32 data_ov005_021dfdd4;

void func_ov005_021c363c(s32 arg0) {
    if (data_ov005_021dfdd4 != 0) {
        return;
    }
    data_ov005_021dfdd4 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021c35e8();
}
