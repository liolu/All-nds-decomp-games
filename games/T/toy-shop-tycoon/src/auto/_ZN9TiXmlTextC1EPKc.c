/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012c2c();                         /* extern */
M2C_UNK _ZN9TiXmlNodeC2ENS_8NodeTypeE();             /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();        /* extern */
extern M2C_UNK data_0207bda0;

void *_ZN9TiXmlTextC1EPKc(void *arg0, M2C_UNK arg1) {
    _ZN9TiXmlNodeC2ENS_8NodeTypeE(arg0, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207bda0;
    _ZN11TiXmlString6assignEPKcm(arg0 + 0x20, arg1, func_02012c2c(arg1));
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    return arg0;
}
