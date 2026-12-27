#include "m2c.h"

M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02187034();             /* extern */
s32 func_ov006_02187800();                          /* extern */
extern u8 data_ov006_0219502c;
extern M2C_UNK func_ov006_02184420;
extern M2C_UNK func_ov006_021844bc;
extern M2C_UNK func_ov006_0218463c;

void func_ov006_021847d0(void) {
    if (func_ov006_02187800() != 0) {
        return;
    }
    if (data_ov006_0219502c == 1) {
        func_ov006_02176ea8(&func_ov006_021844bc);
        return;
    }
    func_ov006_021861c8(0xB);
    func_ov006_0217288c();
    data_ov006_0219502c = 0;
    func_ov006_02187034(&func_ov006_0218463c);
    func_ov006_02176ea8(&func_ov006_02184420);
}
