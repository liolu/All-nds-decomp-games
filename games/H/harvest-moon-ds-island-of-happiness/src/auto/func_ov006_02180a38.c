/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02180a60();                      /* extern */
M2C_UNK func_ov006_02180a64();                      /* extern */
s32 func_ov006_02187800();                          /* extern */
extern M2C_UNK func_ov006_02180a68;

void func_ov006_02180a38(void) {
    func_ov006_02180a60();
    func_ov006_02180a64();
    if (func_ov006_02187800() != 0) {
        return;
    }
    func_ov006_02176ea8(&func_ov006_02180a68);
}
