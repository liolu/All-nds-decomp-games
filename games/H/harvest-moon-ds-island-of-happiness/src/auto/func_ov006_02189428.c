#include "m2c.h"

s32 func_02026e98();              /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
M2C_UNK func_ov006_02189ca8();                      /* extern */
extern M2C_UNK func_ov006_02189460;

s32 func_ov006_02189428(void) {
    func_ov006_02188cb8(3);
    if (func_02026e98(&func_ov006_02189460, 0) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    func_ov006_02189ca8();
    return 0;
}
