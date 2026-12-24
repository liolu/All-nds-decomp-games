/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 _ZNK9TiXmlNode17FirstChildElementEPKc();                    /* extern */

void func_0202141c(s32 *arg0, s32 *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = *arg1;
    if (temp_r0 != 0) {
        temp_r0_2 = _ZNK9TiXmlNode17FirstChildElementEPKc(temp_r0, arg2);
        if (temp_r0_2 != 0) {
            *arg0 = temp_r0_2;
            return;
        }
    }
    *arg0 = 0;
}
