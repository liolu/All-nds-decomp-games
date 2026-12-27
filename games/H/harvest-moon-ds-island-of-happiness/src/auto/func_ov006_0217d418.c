#include "m2c.h"

s32 func_ov006_02175630();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
extern M2C_UNK func_ov006_0217d438;

void func_ov006_0217d418(void) {
    if (func_ov006_02175630() == 0x1F) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_0217d438);
}
