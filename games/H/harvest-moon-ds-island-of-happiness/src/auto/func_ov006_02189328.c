#include "m2c.h"

s32 func_02026b10();                       /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK func_ov006_02189350;

s32 func_ov006_02189328(void) {
    if (func_02026b10(&func_ov006_02189350) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
