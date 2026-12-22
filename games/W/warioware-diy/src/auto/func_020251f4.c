/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025148();                                /* extern */
M2C_UNK func_02025620();                      /* extern */
M2C_UNK func_02025678();                      /* extern */
s32 func_ov030_02216bbc();                    /* extern */

void func_020251f4(void *arg0) {
    if (func_02025148() == 0) {
        M2C_FIELD(arg0, s8 *, 0xFC7) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xFD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xFCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xFDC)  = 0;
    func_02025620(arg0);
    if (func_ov030_02216bbc(arg0 + 0xFD0) != 0) {
        return;
    }
    func_02025678(arg0);
}
