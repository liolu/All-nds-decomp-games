/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012c2c();                             /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();               /* extern */

void _ZNK9TiXmlNode6CopyToEPS_(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
    _ZN11TiXmlString6assignEPKcm(arg1 + 0x20, temp_r4 + 8, func_02012c2c(temp_r4 + 8));
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
