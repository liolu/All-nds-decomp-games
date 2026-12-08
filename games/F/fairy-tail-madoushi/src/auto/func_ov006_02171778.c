/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_021716f0();                            /* extern */
extern s32 data_ov006_0219cecc;

void func_ov006_02171778(s32 arg0) {
    if (data_ov006_0219cecc != 0) {
        return;
    }
    data_ov006_0219cecc = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_021716f0();
}
