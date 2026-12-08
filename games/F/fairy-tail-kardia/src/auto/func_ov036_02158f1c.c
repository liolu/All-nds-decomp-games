/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov036_02158ec8();                            /* extern */
extern s32 data_ov036_0215cc80;

void func_ov036_02158f1c(s32 arg0) {
    if (data_ov036_0215cc80 != 0) {
        return;
    }
    data_ov036_0215cc80 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov036_02158ec8();
}
