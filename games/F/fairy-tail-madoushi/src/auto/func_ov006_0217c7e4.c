/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_0217c6c4();                            /* extern */
extern s32 data_ov006_0219d5fc;

void func_ov006_0217c7e4(s32 arg0) {
    if (data_ov006_0219d5fc != 0) {
        return;
    }
    data_ov006_0219d5fc = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_0217c6c4();
}
