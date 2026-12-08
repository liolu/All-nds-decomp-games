/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_02180e2c();                            /* extern */
extern s32 data_ov006_0219d6d8;

void func_ov006_02180ea4(s32 arg0) {
    if (data_ov006_0219d6d8 != 0) {
        return;
    }
    data_ov006_0219d6d8 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_02180e2c();
}
