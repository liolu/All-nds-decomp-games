#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02187800();                          /* extern */
extern M2C_UNK func_ov006_02181104;

void func_ov006_02181348(void) {
    if (func_ov006_02187800() != 0) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_02181104);
}
