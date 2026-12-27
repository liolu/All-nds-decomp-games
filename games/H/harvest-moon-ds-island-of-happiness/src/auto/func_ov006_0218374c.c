#include "m2c.h"

M2C_UNK func_ov006_02173528();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0217e3f4();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
M2C_UNK func_ov006_0218dc28();      /* extern */
s32 func_ov008_021b67f0();                          /* extern */
M2C_UNK func_ov008_021b68c0();                      /* extern */
extern s8 data_ov006_0219501c;
extern M2C_UNK func_ov006_0218366c;

void func_ov006_0218374c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_ov008_021b67f0();
    if (temp_r0 == 0) {
        return;
    }
    func_ov006_02173528();
    func_ov006_02186230();
    if (temp_r0 > 0) {
        data_ov006_0219501c = 1;
        func_ov006_021861c8(0x11);
    } else {
        func_ov008_021b68c0();
        func_ov006_0217e3f4();
        func_ov006_021861c8(0x12);
    }
    func_ov006_02176ea8(&func_ov006_0218366c);
    func_ov006_0218dc28(0, arg0);
}
