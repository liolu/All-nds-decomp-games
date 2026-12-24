/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02020f70();                    /* extern */
s32 _ZNK17TiXmlAttributeSet4FindEPKc();                             /* extern */

s32 func_02020688(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = _ZNK17TiXmlAttributeSet4FindEPKc(arg0 + 0x2C);
    if (temp_r0 != 0) {
        return func_02020f70(temp_r0, arg2);
    }
    return 1;
}
