#include "m2c.h"

s32 func_02001494();       /* extern */
M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_0201cdf8();   /* extern */
extern s32 data_ov006_02195084;

void func_ov006_0218c7ec(M2C_UNK arg0) {
    s32 temp_r0;

    func_0201cdf8(arg0, 0, 0x40000);
    temp_r0             = func_02001494(arg0, 0x40000, 0);
    data_ov006_02195084 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_0201c488();
}
