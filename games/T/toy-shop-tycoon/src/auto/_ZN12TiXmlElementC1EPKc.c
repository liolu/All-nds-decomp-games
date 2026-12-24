/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02012c2c();                         /* extern */
M2C_UNK _ZN9TiXmlNodeC2ENS_8NodeTypeE();             /* extern */
M2C_UNK func_0202124c();                      /* extern */
M2C_UNK _ZN11TiXmlString6assignEPKcm();        /* extern */
extern M2C_UNK data_0207bcb0;

void *_ZN12TiXmlElementC1EPKc(void *arg0, M2C_UNK arg1) {
    _ZN9TiXmlNodeC2ENS_8NodeTypeE(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207bcb0;
    func_0202124c(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    _ZN11TiXmlString6assignEPKcm(arg0 + 0x20, arg1, func_02012c2c(arg1));
    return arg0;
}
