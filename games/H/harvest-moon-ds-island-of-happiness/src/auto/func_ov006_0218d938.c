#include "m2c.h"

M2C_UNK func_020232a4();                     /* extern */
s32 func_02023314();                           /* extern */

void func_ov006_0218d938(void) {
    s32 sp0;

    if (func_02023314(&sp0) != 0) {
        return;
    }
    if (sp0 == 0xF) {
        return;
    }
    func_020232a4(0xF);
}
