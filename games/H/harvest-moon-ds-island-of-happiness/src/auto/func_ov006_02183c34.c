#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02187800();                          /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK func_ov006_02183c68;

void func_ov006_02183c34(void) {
    if (func_ov006_02187800() != 0) {
        return;
    }
    func_ov006_0218b9c8(3, 0, 0x14, 8);
    func_ov006_02176ea8(&func_ov006_02183c68);
}
