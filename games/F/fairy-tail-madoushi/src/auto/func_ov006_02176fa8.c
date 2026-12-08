/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_02176e04();                            /* extern */
extern s32 data_ov006_0219cfa0;

void func_ov006_02176fa8(s32 arg0) {
    if (data_ov006_0219cfa0 != 0) {
        return;
    }
    data_ov006_0219cfa0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_02176e04();
}
