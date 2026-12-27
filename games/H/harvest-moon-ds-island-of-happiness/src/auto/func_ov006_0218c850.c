#include "m2c.h"

s32 func_020014d8();           /* extern */
M2C_UNK func_02019d84();                         /* extern */
s32 func_02019db4();                         /* extern */
M2C_UNK func_0201c488();                            /* extern */
extern s32 data_ov006_02195084;

s32 func_ov006_0218c850(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02019db4(1);
    temp_r0 = func_020014d8(data_ov006_02195084, arg0, arg1);
    if (temp_r0 == 0) {
        func_0201c488();
    }
    func_02019d84(temp_r5);
    return temp_r0;
}
