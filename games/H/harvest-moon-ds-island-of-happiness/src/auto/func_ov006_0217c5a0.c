/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_0217288c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02184b94();                      /* extern */
s32 func_ov006_02187800();                          /* extern */
extern M2C_UNK func_ov006_0217b52c;

void func_ov006_0217c5a0(void) {
    if (func_ov006_02187800() != 0) {
        return;
    }
    func_ov006_0217288c();
    func_ov006_02184b94();
    func_ov006_02176ea8(&func_ov006_0217b52c);
}
