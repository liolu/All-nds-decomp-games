/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void *_ZNK17TiXmlAttributeSet4FindEPKc();                           /* extern */

s32 func_02020660(s32 arg0) {
    void *temp_r0;

    temp_r0 = _ZNK17TiXmlAttributeSet4FindEPKc(arg0 + 0x2C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x18) + 8;
    }
    return 0;
}
