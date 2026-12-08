/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_021789a8();                            /* extern */
extern s32 data_ov006_0219d400;

void func_ov006_02178a7c(s32 arg0) {
    if (data_ov006_0219d400 != 0) {
        return;
    }
    data_ov006_0219d400 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_021789a8();
}
