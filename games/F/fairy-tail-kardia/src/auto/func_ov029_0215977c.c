/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov029_0215969c();                            /* extern */
extern s32 data_ov029_02161500;

void func_ov029_0215977c(s32 arg0) {
    if (data_ov029_02161500 != 0) {
        return;
    }
    data_ov029_02161500 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov029_0215969c();
}
