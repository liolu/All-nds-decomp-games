#include "m2c.h"

s32 func_02026900();                       /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK func_ov006_021894b4;

s32 func_ov006_02189484(void) {
    func_ov006_02188cb8(3);
    if (func_02026900(&func_ov006_021894b4) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
