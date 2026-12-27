#include "m2c.h"

M2C_UNK func_02001508();                         /* extern */
M2C_UNK func_02019d84();                         /* extern */
s32 func_02019db4();                         /* extern */
extern s32 data_ov006_02195084;

void func_ov006_0218c8c0(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = func_02019db4(1);
    if (*arg0 == 0) {
        return;
    }
    func_02001508(data_ov006_02195084);
    func_02019d84(temp_r4);
    *arg0 = 0;
}
