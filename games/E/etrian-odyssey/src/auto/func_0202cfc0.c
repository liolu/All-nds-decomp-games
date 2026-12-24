/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02059958();                            /* extern */

void func_0202cfc0(void *arg0) {
    s32 *temp_r2;

    if (arg0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 **, 0x358);
    if (temp_r2 != NULL) {
        *temp_r2 = 0;
    }
    func_02059958(arg0);
}
