#include "m2c.h"

s32 func_ov006_021739ac();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
extern M2C_UNK func_ov006_0217c8a8;

void func_ov006_0217c888(void) {
    if (func_ov006_021739ac() == 0xFF) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_0217c8a8);
}
